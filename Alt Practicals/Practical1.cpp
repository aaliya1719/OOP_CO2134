#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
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
        cout << "\nEnter Song ID: ";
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
        cout << "Category: " << playlistCategory << endl;
        cout << "Play Count: " << playCount << endl;
        cout << "Availability: "
             << (available ? "Available" : "Restricted") << endl;
    }

    // Play Song
    void playSong()
    {
        if (available)
        {
            playCount++;
            cout << "\nPlaying " << songTitle << endl;
        }
        else
            cout << "\nSong is restricted!\n";
    }

    // Check Availability and Statistics
    void checkStatus() const
    {
        cout << "\nAvailability: "
             << (available ? "Available" : "Restricted") << endl;
        cout << "Play Count: " << playCount << endl;
    }

    // Change Availability
    void changeAvailability()
    {
        available = !available;
        cout << "\nAvailability changed!\n";
    }

    // Destructor
    ~Music()
    {
        // Automatic cleanup
    }
};

// Search Song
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
    vector<int> playlist;

    int choice, id, index;

    do
    {
        cout << "\n===== ONLINE MUSIC MANAGEMENT =====\n";
        cout << "1. Add New Song\n";
        cout << "2. Display All Songs\n";
        cout << "3. Play a Song\n";
        cout << "4. Add Song to Playlist\n";
        cout << "5. Remove Song from Playlist\n";
        cout << "6. Display Playlist\n";
        cout << "7. View Availability and Statistics\n";
        cout << "8. Change Song Availability\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Music song;
            song.accept();

            Music newSong(song);
            songs.push_back(newSong);

            cout << "\nSong added successfully!\n";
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
                if (find(playlist.begin(), playlist.end(), id) == playlist.end())
                {
                    playlist.push_back(id);
                    cout << "\nSong added to playlist!\n";
                }
                else
                    cout << "\nSong already in playlist!\n";
            }
            else
                cout << "\nSong not found!\n";

            break;
        }

        case 5:
        {
            cout << "\nEnter Song ID: ";
            cin >> id;

            auto it = find(playlist.begin(), playlist.end(), id);

            if (it != playlist.end())
            {
                playlist.erase(it);
                cout << "\nSong removed from playlist!\n";
            }
            else
                cout << "\nSong not found in playlist!\n";

            break;
        }

        case 6:
            if (playlist.empty())
                cout << "\nPlaylist is empty!\n";
            else
            {
                cout << "\n----- CURRENT PLAYLIST -----\n";

                for (int i = 0; i < playlist.size(); i++)
                {
                    index = findSong(songs, playlist[i]);

                    if (index != -1)
                        songs[index].display();
                }
            }
            break;

        case 7:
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

        case 8:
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

        case 9:
            cout << "\nExiting Music Management System...\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 9);

    return 0;
}