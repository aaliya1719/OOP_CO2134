
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Music
{
    int songID;
    string songTitle;
    string artistName;
    string albumName;
    string genre;
    float duration;
    string playlistCategory;
    int playCount;
    bool available;

public:
    // Default Constructor
    Music()
    {
        songID = 0;
        songTitle = "Unknown";
        artistName = "Unknown";
        albumName = "Unknown";
        genre = "Unknown";
        duration = 0.0;
        playlistCategory = "None";
        playCount = 0;
        available = true;
    }

    // Parameterized Constructor
    Music(int id, string title, string artist, string album,
          string gen, float dur, string category)
    {
        songID = id;
        songTitle = title;
        artistName = artist;
        albumName = album;
        genre = gen;
        duration = dur;
        playlistCategory = category;
        playCount = 0;
        available = true;
    }

    // Copy Constructor
    Music(const Music &s)
    {
        songID = s.songID;
        songTitle = s.songTitle;
        artistName = s.artistName;
        albumName = s.albumName;
        genre = s.genre;
        duration = s.duration;
        playlistCategory = s.playlistCategory;
        playCount = s.playCount;
        available = s.available;
    }

    // Accept Song Details
    void accept()
    {
        cout << "\nEnter Song Details:\n";

        cout << "Enter Song ID: ";
        cin >> songID;
        cin.ignore();

        cout << "Enter Song Title: ";
        getline(cin, songTitle);

        cout << "Enter Artist Name: ";
        getline(cin, artistName);

        cout << "Enter Album Name: ";
        getline(cin, albumName);

        cout << "Enter Genre: ";
        getline(cin, genre);

        cout << "Enter Duration: ";
        cin >> duration;
        cin.ignore();

        cout << "Enter Playlist/Category: ";
        getline(cin, playlistCategory);
    }

    // Add Song to Database
    void addRecord(vector<Music> &songs)
    {
        accept();

        Music newSong(songID, songTitle, artistName, albumName, genre, duration, playlistCategory);

        songs.push_back(newSong);
        cout << "\nSong added successfully!\n";
    }

    int getSongID() const
    {
        return songID;
    }

    // Display Song Details
    void display() const
    {
        cout << "\n----- Song Details -----\n";
        cout << "Song ID: " << songID << endl;
        cout << "Song Title: " << songTitle << endl;
        cout << "Artist Name: " << artistName << endl;
        cout << "Album Name: " << albumName << endl;
        cout << "Genre: " << genre << endl;
        cout << "Duration: " << duration << endl;
        cout << "Playlist/Category: " << playlistCategory << endl;
    }

    // Play Song
    void playSong()
    {
        if (available)
        {
            playCount++;
            cout << "\nPlaying: " << songTitle << endl;
        }
        else
        {
            cout << "\nSong is restricted and cannot be played!\n";
        }
    }

    // Add to Playlist
    void addToPlaylist()
    {
        cout << "Enter new Playlist/Category: ";
        getline(cin, playlistCategory);

        cout << "\nSong added to playlist successfully!\n";
    }

    // Remove from Playlist
    void removeFromPlaylist()
    {
        playlistCategory = "None";
        cout << "\nSong removed from playlist!\n";
    }

    // Check Availability and Statistics
    void checkStatus() const
    {
        cout << "\nAvailability: " << (available ? "Available" : "Restricted") << endl;

        cout << "Play Count: " << playCount << endl;
    }

    // Change Song Availability
    void changeAvailability()
    {
        available = !available;
        cout << "\nAvailability changed successfully!\n";
    }

    // Destructor
    ~Music()
    {
        // Object resources are automatically released.
    }
};

int findSong(vector<Music> &songs, int id)
{
    for (int i = 0; i < songs.size(); i++)
    {
        if (songs[i].getSongID() == id)
            return i;
    }

    return -1;
}

int main()
{
    vector<Music> songs;
    int choice, id, index;

    do
    {
        cout << "\n===== ONLINE MUSIC MANAGEMENT =====\n";
        cout << "1. Add New Song\n";
        cout << "2. Display All Songs\n";
        cout << "3. Play a Song\n";
        cout << "4. Add Song to Playlist\n";
        cout << "5. Remove Song from Playlist\n";
        cout << "6. View Availability and Play Statistics\n";
        cout << "7. Change Song Availability\n";
        cout << "8. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Music song;
            song.addRecord(songs);
            break;
        }

        case 2:
            if (songs.empty())
                cout << "\nNo songs available!\n";
            else
            {
                for (int i = 0; i < songs.size(); i++)
                    songs[i].display();
            }
            break;

        case 3:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            index = findSong(songs, id);

            if (index != -1)
                songs[index].playSong();
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 4:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            index = findSong(songs, id);

            if (index != -1)
            {
                cin.ignore();
                songs[index].addToPlaylist();
            }
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 5:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            index = findSong(songs, id);

            if (index != -1)
                songs[index].removeFromPlaylist();
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 6:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            index = findSong(songs, id);

            if (index != -1)
                songs[index].checkStatus();
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 7:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            index = findSong(songs, id);

            if (index != -1)
                songs[index].changeAvailability();
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 8:
            cout << "\nExiting Music Management System...\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}
