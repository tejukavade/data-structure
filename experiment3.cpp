#include <iostream>
using namespace std;

struct Node
{
    string song;
    Node *prev;
    Node *next;
};

Node *head = NULL;
Node *current = NULL;

void addSong(string name)
{
    Node *newNode = new Node;

    newNode->song = name;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        current = newNode;
    }
    else
    {
        Node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->prev = temp;
    }

    cout << "Song added!\n";
}

void display()
{
    Node *temp = head;

    cout << "\nPlaylist:\n";

    while (temp != NULL)
    {
        cout << temp->song << endl;
        temp = temp->next;
    }
}

void forward()
{
    if (current == NULL)
        cout << "Playlist is empty!\n";
    else if (current->next == NULL)
        cout << "This is the last song!\n";
    else
    {
        current = current->next;
        cout << "Playing: " << current->song << endl;
    }
}

void backward()
{
    if (current == NULL)
        cout << "Playlist is empty!\n";
    else if (current->prev == NULL)
        cout << "This is the first song!\n";
    else
    {
        current = current->prev;
        cout << "Playing: " << current->song << endl;
    }
}

int main()
{
    int choice;
    string song;

    do
    {
        cout << "\n--- MUSIC PLAYLIST ---\n";
        cout << "1. Add Song\n";
        cout << "2. Display Playlist\n";
        cout << "3. Forward\n";
        cout << "4. Backward\n";
        cout << "5. Current Song\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter song name: ";
                cin.ignore();
                getline(cin, song);
                addSong(song);
                break;

            case 2:
                display();
                break;

            case 3:
                forward();
                break;

            case 4:
                backward();
                break;

            case 5:
                if (current != NULL)
                    cout << "Current Song: " << current->song << endl;
                else
                    cout << "Playlist is empty!\n";
                break;

            case 6:
                cout << "Exit\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}


