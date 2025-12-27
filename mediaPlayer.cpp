// MEDIA PLAYER PLAYLIST MANAGEMENT SYSTEM

/* By using the concept of CIRCULAR QUEUE, the above mentioned system has been
designed. Various operations of CIRCULAR QUEUE are used to manage the system. 
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h> //strcpy function is used to copy the string
#include <unistd.h>
#define MAXSONG 10  //It allows to insert maximum 10 songs in the playlist.

//Global Declaration
char queue[MAXSONG] [50];
int front = -1, rear = -1;
char song_name[50];

int Is_Playlist_Full(){
    if ((front == 0 && rear == MAXSONG - 1) || (front == (rear + 1) % MAXSONG)) {
        return 1;
    }
    else
        return 0;
}

int Is_Playlist_Empty(){
    if (front == -1) {
        return 1;
    }
    else
        return 0;
}

void Add_Song()  //ENQEUE OPERATION
{
    if (Is_Playlist_Full()){
        printf("\nPlaylist Is Already Full!\n");
        return;
    }
    else if (rear == -1 && front == -1) {
        rear = 0;
        front = 0;
    }
    else if (front != 0 && rear == MAXSONG-1){
        rear = 0;
    } else {
        rear = rear + 1;
    }
    printf("\nEnter your favourite song to add in playlist: ");
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    fgets(song_name, 50, stdin);
    strcpy(queue[rear], song_name);
    printf("\nSong Added Successfully in the playlist.\n\n");
}

//First entered song will be deleted as per the FIFO rule.
void Delete_Song()  //DEQUEUE OPERATION
{
    int i;
    char song_name [20];
    if (Is_Playlist_Empty()){
        printf("\nPlaylist is Empty!\n");
        printf("No songs available to delete!\n\n");
        return;
    }
    else if (front == rear) {
        strcpy (song_name, queue[front]);
        front = -1;
        rear = -1;
    }
    else if (front == MAXSONG-1){
        strcpy (song_name, queue[front]);
        front = 0;
    }
    else {
        strcpy (song_name, queue[front]);
        front++;
    }
    printf("\nDeleted Song: %s\n\n", song_name);
}

/*Play the song in sequence from first to last song. when last song is played,
then again play the song from beginning of the playlist (loop back).*/

void Play_Songs(){
    if (Is_Playlist_Empty()){
        printf("\n\nPlaylist is Empty!\n");
        printf("No songs currently available to play.\n\n");
        return;
    }
    else{
        printf("\nPlaying the songs of the playlist......\n");
        sleep(2);  // It delays by 2 seconds in printing the next statements.
        SONGS:
        {
            int i = front;
            char user_choice [20]; //Ask user to continue listening to songs each time after every song is played.        
            while (i != rear){
                printf(">> %s\n",queue[i]);
                sleep(5);
                printf("\nPlay Next Song?[Press Y/y -> Continue, N/n -> Discontinue]: ");
                scanf (" %s", &user_choice);
                if (strcasecmp(user_choice,"Y") == 0){
                    i = (i+1) % MAXSONG;
                }
                else if (strcasecmp(user_choice,"N") == 0){
                    printf("\nStoping playing the songs!!....\n\n");
                    sleep(2);
                    return;
                }
                else {
                    printf("Kindly enter the valid choice [Y/N]. \n\n");
                    return;
                }
            }
            printf(">> %s", queue[rear]);
            sleep(5);
            printf("\nPlay Next Song?[Press Y/y to continue]: ");
            scanf(" %s", &user_choice);
            if (strcmp(user_choice,"Y") == 0 || strcmp(user_choice,"y") == 0){
                goto SONGS;
            }
        }
    }
}

void Count_Songs(){
    if (Is_Playlist_Empty()){
        printf("\nPlaylist is Empty!\n");
        printf("Total Songs in Playlist: 0\n\n");
        return;
    }
    int song_count = 0;
    int i = front;
    printf("\nTotal Songs in Playlist: ");
    while (i != rear){
        song_count++;
        i = (i+1) % MAXSONG;
    }
    song_count++;
    printf("%d\n\n", song_count);
}

void Search_Song(){
    if (Is_Playlist_Empty()){
        printf("\nPlaylist is Empty!\n");
        printf("No songs available to search!\n\n");
        return;
    }
    else{
        char song_name [50];
        printf("\nEnter the song to be searched: ");
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
        fgets(song_name, 50, stdin);
        int i = front;
        while ( i!= rear){
            if (strcasecmp(queue[i], song_name) == 0){
                printf("\nSong searched successfully!\n\n");
                return;
            }
            i = (i+1) % MAXSONG;
        }
        if (strcasecmp(queue[rear], song_name) == 0){
            printf("\nSong searched successfully!\n\n");
            return;
        }
    }
    printf("\nNo such song available in playlist.\n\n");
}

void Display_Songs(){
    if (Is_Playlist_Empty()){
        printf("\nPlaylist is Empty!\n");
        printf("No songs available to display!\n\n");
        return;
    }
    else{
        int i = front;
        printf("\nList of All Songs in Playlist:\n");
        while (i != rear) {
            printf(">> %s\n", queue[i]);
            sleep(1);
            i = (i + 1) % MAXSONG;
        }
        printf(">> %s\n\n", queue[rear]);
    }
}

int main() {
    int choice;
    LABEL:
    {
        printf("========== MEDIA PLAYER PLAYLIST MANAGEMENT SYSTEM ==========\n");
        do {
            printf("1. Add Song in Playlist\n");         
            printf("2. Delete Song from Playlist\n");   
            printf("3. Display Songs of PLaylist\n");      
            printf("4. Play Songs of Playlist\n");          
            printf("5. Search any Song from Playlist\n");  
            printf("6. Display Total Count of Songs in Playlist\n"); 
            printf("7. Exit\n");                           
            printf("Enter your choice[1-7]: ");
            if (scanf("%d", &choice) != 1) {    // if user enters non-integer choice.
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF);
                printf("\nInvalid Choice! Enter the valid choice[1-7].\n");
                goto LABEL;
            }
            if (choice < 1 || choice > 7){    // if user enters incorrect integer choice.
                printf("\nInvalid Choice! Enter the valid choice[1-7].\n");
                goto LABEL;
            }
            else{
                switch (choice) {
                    case 1:
                        Add_Song();
                        break;
                    case 2:
                        Delete_Song();
                        break;
                    case 3:
                        Display_Songs();
                        break;
                    case 4: 
                        Play_Songs();
                        break;
                    case 5:
                        Search_Song();
                        break;
                    case 6:
                        Count_Songs();
                        break;
                    case 7:
                        printf("Exiting the Playlist!!.........");
                        sleep (1);
                        exit(0);
                    default:
                        printf("Invalid choice! Enter between 1-7.\n");
                }
            }
        } while (choice != 7);
    }
    return 0;
}
