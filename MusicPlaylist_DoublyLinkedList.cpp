#include <iostream>
using namespace std;

struct Song {
    int id;
    string title;
    string artist;
    int duration;
    Song* prev;
    Song* next;
};

Song* head = NULL;
Song* current = NULL;

void insertSong(int id, string title, string artist, int duration) {
    Song* s = new Song{id, title, artist, duration, NULL, NULL};

    if (head == NULL) {
        head = s;
        current = s;
        return;
    }

    Song* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = s;
    s->prev = temp;
}

void displaySongs() {
    Song* temp = head;
    int totalSongs = 0;
    int totalDuration = 0;

    cout << "\nPlaylist:\n";
    while (temp != NULL) {
        cout << temp->title << " - " << temp->artist << endl;
        totalSongs++;
        totalDuration += temp->duration;
        temp = temp->next;
    }

    cout << "Total songs: " << totalSongs << endl;
    cout << "Total duration: " << totalDuration << " minutes" << endl;
}

void playNext() {
    if (current && current->next) {
        current = current->next;
        cout << "Now playing: " << current->title << endl;
    } else {
        cout << "No next song" << endl;
    }
}

void playPrevious() {
    if (current && current->prev) {
        current = current->prev;
        cout << "Now playing: " << current->title << endl;
    } else {
        cout << "No previous song" << endl;
    }
}

int main() {
    insertSong(1, "Song One", "Artist A", 4);
    insertSong(2, "Song Two", "Artist B", 5);

    displaySongs();
    playNext();
    playPrevious();

    return 0;
}

