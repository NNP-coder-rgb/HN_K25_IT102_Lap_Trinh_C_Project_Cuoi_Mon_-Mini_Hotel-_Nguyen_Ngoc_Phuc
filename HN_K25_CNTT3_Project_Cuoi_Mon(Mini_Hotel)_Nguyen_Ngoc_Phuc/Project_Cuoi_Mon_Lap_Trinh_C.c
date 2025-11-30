#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#define ROOM_MAX 100
#define BOOKING_ROOM_MAX 500
#define ITEMS_PER_PAGE 4

typedef struct Room{
    char roomId[10];
    int type;
    double price;
    int status;
} Room;

typedef struct Date{
    int day;
    int month;
    int year;
} Date;

typedef struct Time{
    int hour;
    int minute;
} Time;

typedef struct Booking{
    char bookId[20];
    char roomId[10];
    char customerName[50];
    Date checkInDate;
    Time checkInTime;      
    Date checkOutDate;     
    Time checkOutTime;     
    int days;
    double totalCost;
} Booking;

void login();
void clearScreen();
void pauseScreen();
void deleteSpace(char str[]);
int readIntegerOptions(const char *promt, int min, int max);
int readCharChoice(const char *promt);
int readCharConfirm(const char *promt);
int isValidateInteger(char *str);
int readIntegerType(const char *promt, int min, int max);
int readInteger(const char *promt, int min, int max);
int readIntegerStatus(const char *promt, int min, int max);
int isValidateDouble(char *str);
double readDouble(const char *promt, double min);
void addNewRoom(Room listRoom[], int *n);
void updateRoom(Room listRoom[], int n);
void maintenaceRoom(Room listRoom[], int n);
int readIntegerGoToPage(const char *promt, int max);
void showListRoom(Room listRoom[], int n);
void searchRoom(Room listRoom[], int n);
void sortedRoom(Room listRoom[], int n);
void checkInRoom(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking);
void generateBookingId_WithRoom(char bookId[], const char *roomId, int totalBooking);
int readIntegerDays(const char *promt, int min, int max);
int isValidDate(int day, int month, int year);
int readIntegerDay(const char *promt, int min, int max);
int readIntegerMonth(const char *promt, int min, int max);
int readIntegerYear(const char *promt, int min, int max);
void roomRentalHistory(Room listRoom[], int *n, Booking listBookingRoom[], int totalBooking);
void checkOutRoom(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking);
void cancelBooking(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking);
void createTable(Room listRoom[], int *n);
void hotelRoomStatistics(Room listRoom[], int n);
int readIntegerHour(const char *promt, int min, int max);
int readIntegerMinute(const char *promt, int min, int max);
int main(){
    int options;
    Room listRoom[ROOM_MAX];
    Booking listBookingRoom[BOOKING_ROOM_MAX];
    int totalRoom = 0;
    int totalBooking = 0;
    createTable(listRoom, &totalRoom);
    do{
        clearScreen();
        printf("=================================================================\n");
        printf("|                  HE THONG QUAN LY KHACH SAN                   |\n");
        printf("=================================================================\n");
        printf("|  1. THEM PHONG MOI                                            |\n");
        printf("|  2. CAP NHAT PHONG                                            |\n");
        printf("|  3. BAO TRI PHONG (KHOA)                                      |\n");
        printf("|  4. HIEN THI DANH SACH                                        |\n");
        printf("|  5. TIM KIEM                                                  |\n");
        printf("|  6. SAP XEP DANH SACH PHONG (THEO GIA PHONG) GIAM DAN         |\n");
        printf("|  7. CHECK - IN                                                |\n");
        printf("|  8. LICH SU THUE                                              |\n");
        printf("|  9. CHECK - OUT                                               |\n");
        printf("| 10. HUY BOOKING                                               |\n");
        printf("| 11. LOGOUT                                                    |\n");
        printf("=================================================================\n");

        options = readIntegerOptions("NHAP VAO LUA CHON CUA BAN: ", 1, 11);
        clearScreen();

        switch(options){
            case 1:
                printf("\n======================================================\n");
                printf("|           ===     CREATE NEW ROOM     ===          |\n");
                printf("======================================================\n\n");
                
                addNewRoom(listRoom, &totalRoom);
                pauseScreen();
                clearScreen();
                break;
            case 2:
                printf("\n======================================================\n");
                printf("|             ===     UPDATE ROOM     ===            |\n");
                printf("======================================================\n\n");
                
                updateRoom(listRoom, totalRoom);
                pauseScreen();
                break;
            case 3:
                printf("\n=======================================================\n");
                printf("|           ===     MAINTENACE ROOM     ===           |\n");
                printf("=======================================================\n\n");
                
                maintenaceRoom(listRoom, totalRoom);
                pauseScreen();
                break;
            case 4:
                // printf("\n==========================================================\n");
                // printf("|             ===     SHOW LIST ROOM     ===             |\n");
                // printf("==========================================================\n\n");
                showListRoom(listRoom, totalRoom);
                pauseScreen();
                break;
            case 5:
                printf("\n=========================================================\n");
                printf("|              ===     SEARCH ROOM     ===              |\n");
                printf("=========================================================\n\n");
                
                searchRoom(listRoom, totalRoom);
                pauseScreen();

                break;
            case 6:
                printf("\n=========================================================\n");
                printf("|              ===     SORTED ROOM     ===              |\n");
                printf("=========================================================\n\n");
                
                sortedRoom(listRoom, totalRoom);
                pauseScreen();

                break;
            case 7:
                printf("\n========================================================\n");
                printf("|              ===     CHECK - IN     ===              |\n");
                printf("========================================================\n\n");
                
                checkInRoom(listRoom, totalRoom,listBookingRoom, &totalBooking);
                pauseScreen();
                break;
            case 8:
                printf("\n=============================================================\n");
                printf("|            ===     ROOM RENTAL HISTORY     ===            |\n");
                printf("=============================================================\n\n");

                roomRentalHistory(listRoom, &totalRoom, listBookingRoom, totalBooking);
                pauseScreen();
                break;
            case 9:
                printf("\n=========================================================\n");
                printf("|              ===     CHECK - OUT     ===              |\n");
                printf("=========================================================\n\n");

                checkOutRoom(listRoom, totalRoom,listBookingRoom, &totalBooking);
                pauseScreen();
                break;
            case 10:
                printf("\n==========================================================\n");
                printf("|             ===     CANCEL BOOKING     ===             |\n");
                printf("==========================================================\n\n");
                cancelBooking(listRoom, totalRoom, listBookingRoom, &totalBooking);
                pauseScreen();
                break;
            case 11:
                printf("\n============================================================\n");
                printf("|                =====     LOGOUT     =====                |\n");
                printf("============================================================\n\n");
                char confirm = readCharConfirm("\nBAN CO CHAC CHAN MUON THOAT CHUONG TRINH (Y/N)?: ");
                if(confirm == 'Y'){
                    printf("\nCAM ON BAN DA SU DUNG HE THONG!\n");
                    printf("HEN GAP LAI!\n\n");
                    return 0;
                }else{
                    options = 0;
                }
                break;
            default:
                printf("=== LOI - BAN HAY NHAP LUA CHON TU 1-10 !!! ===\n");
                pauseScreen();
                break;
        }

    }while(options != 11);
    return 0;
}

void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}
void login(){
    printf("\n\nNHAN ENTER DE DANG NHAP VAO HE THONG ...");
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}
void nextPage(){
    printf("\n\nNHAN ENTER DE XEM CHI TIET DANH SACH PHONG ...");
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}

void pauseScreen(){
    printf("\nBAN HAY NHAN ENTER DE TIEP TUC ...");
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}
int readCharConfirm(const char *promt){
    char buffer[100];
    int value;
    int isValidate;
    int i = 0;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isalpha(buffer[0])){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }
        buffer[0] = toupper(buffer[0]);
        if(buffer[0] != 'Y' && buffer[0] != 'N'){
            printf("\n>>> LOI: BAN CHI DUOC NHAP VAO NHUNG LUA CHON TREN !!!\n");
            isValidate = 0;
            continue;
        }
        if(buffer[0] == 'N'){
            printf("\n>>> DA CHON HUY THAO TAC HIEN TAI !!!\n");
            return 0;
        }
        value = buffer[0];
    }while(!isValidate);
    return value;
}
void createTable(Room listRoom[], int *n){
    Room DataRoom[] ={  {"101", 1, 200000,0},{"102", 2, 300000,0},{"103", 1, 500000,0},
                        {"104", 1, 249000,0},{"105", 2, 250000,0},{"106", 2, 499000,0},
                        {"107", 1, 150000,0},{"108", 2, 279000,0},{"109", 1, 570000,0},
                        {"110", 2, 400000,0},{"111", 1, 700000,0},{"112", 1, 800000,0},
                        {"113", 1, 949000,0},{"114", 2, 180000,0},{"115", 1, 299000,0},
                        {"116", 2, 355000,0},{"117", 2, 1000000,0},
                    };
    int size = sizeof(DataRoom) / sizeof(Room);
    for(int i = 0; i < size; i++){
        listRoom[i] = DataRoom[i];
    }
    
    *n = size;
    login();
    clearScreen();
}
void hotelRoomStatistics(Room listRoom[], int n){
    int availableRooms = 0, occupiedRooms = 0, maintenanceRooms = 0;
    for(int i = 0; i < n; i++){
        if(listRoom[i].status == 0) availableRooms++;
        else if(listRoom[i].status == 1) occupiedRooms++;
        else if(listRoom[i].status == 2) maintenanceRooms++;
    }

    printf("==================================================================\n");
    printf("|                    THONG KE SO PHONG TRONG                     |\n");
    printf("==================================================================\n");
    printf("| THONG KE: %3d Phong | %3d Trong | %3d Co Khach | %3d Bao Tri   |\n", 
       n, availableRooms, occupiedRooms, maintenanceRooms);
    printf("==================================================================\n");
}
void deleteSpace(char str[]){
    if(str == NULL || strlen(str) == 0){
        return;
    } 
    
    int n = strlen(str);
    int i = 0;
    while(str[i] == ' ' && str[i] != '\0'){
        i++;
    }
    if(i > 0){
        int j;
        for(j = 0; j < n - i; j++){
            str[j] = str[i + j];
        }
        str[j] = '\0';
        n = strlen(str);
    }
    
    while(n > 0 && str[n - 1] == ' '){
        str[n - 1] = '\0';
        n--;
    }
}
void addNewRoom(Room listRoom[], int *n){
    if(*n >= ROOM_MAX){
        printf(">>> KHONG THE THEM VI SO LUONG PHONG DA DAY !!!");
        return ;
    }
    int i = *n;
    int isDuplicate;
    do{
        isDuplicate = 0;
        printf("NHAP VAO ID PHONG: ");
        fgets(listRoom[i].roomId, sizeof(listRoom[i].roomId), stdin);
        listRoom[i].roomId[strcspn(listRoom[i].roomId,"\n")] = '\0';

        deleteSpace(listRoom[i].roomId);
        if(strlen(listRoom[i].roomId) == 0 ){
            printf(">>> LOI: MA PHONG KHONG DUOC DE TRONG !!!\n");
            isDuplicate = 1;
            continue;
        }

        for(int j = 0; j < *n; j++){
            if(strcmp(listRoom[j].roomId, listRoom[i].roomId) == 0){
                printf(">>> LOI: PHONG [%s] DA TON TAI, VUI LONG NHAP LAI MA PHONG!!!\n",listRoom[j].roomId);
                isDuplicate = 1;
                break;
            }
        }
    }while(isDuplicate == 1);
    
    listRoom[i].type = readIntegerType("NHAP VAO LOAI PHONG (1. Don, 2. Doi): ",1,2);
    listRoom[i].price = readDouble("NHAP VAO GIA PHONG: ",0.01);
    
    listRoom[i].status = 0;
    printf(">>> TRANG THAI PHONG HIEN TAI: DANG TRONG!!!\n");

    (*n)++;

    printf("\n\n>>> DA THEM PHONG THANH CONG, PHONG MOI DUOC THEM VAO DANH SACH VOI TRANG THAI TRONG !!! <<<\n\n");

    
}
int isValidateInteger(char *str){
    if(strlen(str) == 0){
        return 0;
    }

    int i = 0;
    if(str[i] == '+' || str[i] == '-'){
        i++;
    }

    if(str[i] == '\0'){
        return 0;
    }

    while(str[i] != '\0'){
        if(!isdigit(str[i])){
            return 0;
        }
        i++;
    }
    return 1;
}
int readInteger(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP 1 HOAC 2 !!!\n\n");
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerDays(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: SO NGAY PHAI NAM TRONG KHOANG %d - %d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerDay(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN PHAI NHAP NGAY %d - %d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerMonth(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN PHAI NHAP THANG TU %d-%d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerYear(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN PHAI NHAP NAM TU 1/1/2025 - NAY !!!\n\n");
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerOptions(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP CAC LUA CHON TU %d - %d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerGoToPage(const char *promt, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf(promt, max);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = '\0';

        if(strlen(buffer) == 0){
            printf("\n>>> LOI: KHONG DUOC DE TRONG!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: NHAP SO HOP LE!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < 1 || value > max){
            printf("\n>>> LOI: TRANG PHAI TU 1 DEN %d!\n\n", max);
            isValidate = 0;
            continue;
        }
        break;
    }while(!isValidate);
    return value;
}
int readCharChoice(const char *promt){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isalpha(buffer[0])){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }
        buffer[0] = toupper(buffer[0]);
        if(buffer[0] != 'N' && buffer[0] != 'P' && buffer[0] != 'E' && buffer[0] != 'F' && buffer[0] != 'L' && buffer[0] != 'G'){
            printf("\n>>> LOI: BAN CHI DUOC NHAP VAO NHUNG LUA CHON TREN !!!\n");
            isValidate = 0;
            continue;
        }
        value = buffer[0];
    }while(!isValidate);
    return value;
}
int readIntegerType(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP %d HOAC %d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerStatus(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP 1, 2 HOAC 3 !!!\n\n");
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int isValidateDouble(char *str){
    if(strlen(str) == 0 || strcmp(str," ") == 0){
        return 0;
    }

    int i = 0;
    int hasDecimal = 0;
    int hasDigit = 0;

    if(str[i] == '+' || str[i] == '-'){
        i++;
    }

    while(str[i] != '\0'){
        if(isdigit(str[i])){
            hasDigit = 1;
        }else if(str[i] == '.' || str[i] == ','){
            if(hasDecimal){
                return 0;
            }
            hasDecimal = 1;
        }else{
            return 0;
        }
        i++;
    }
    return hasDigit;
}
double readDouble(const char *promt, double min){
    char buffer[100];
    double value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN GIA PHONG !!!\n\n");
            isValidate = 0;
            continue;
        }

        for(int i = 0; i < strlen(buffer); i++){
            if(buffer[i] == ','){
                buffer[i] = '.';
            }
        }

        if(!isValidateDouble(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO GIA PHONG HOP LE !!!\n\n");
            isValidate = 0;
            continue; 
        }

        value = atof(buffer);

        if(value < min){
            printf("\n LOI: GIA PHONG PHAI LON HON 0 !!!\n\n");
            isValidate = 0;
            continue;
        }
        if(value > 100000000.0){
            printf("\n>>> LOI: GIA PHONG KHONG HOP LY (QUA CAO) !!!\n\n");
            isValidate = 0;
            continue;
        }
        
    }while(!isValidate);
    return value;
}
int readIntegerHour(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP TU %d:00  -  %d:00 !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
int readIntegerMinute(const char *promt, int min, int max){
    char buffer[100];
    int value;
    int isValidate;
    do{
        isValidate = 1;
        printf("%s",promt);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer,"\n")] = '\0';

        if(strlen(buffer) == 0 || strcmp(buffer, " ") == 0){
            printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN!!!\n\n");
            isValidate = 0;
            continue;
        }

        if(!isValidateInteger(buffer)){
            printf("\n>>> LOI: BAN HAY NHAP VAO THONG TIN HOP LE !!!\n\n");
            isValidate = 0;
            continue;
        }

        value = atoi(buffer);

        if(value < min || value > max){
            printf("\n>>> LOI: BAN CHI DUOC NHAP TU PHUT %d - %d !!!\n\n",min,max);
            isValidate = 0;
            continue;
        }

    }while(!isValidate);
    return value;
}
void updateRoom(Room listRoom[], int n){
    if(n == 0){
        printf(">>> DANH SACH PHONG TRONG, KHONG CO PHONG NAO DE CAP NHAT!!!\n");
        return;
    }
    
    char updateIdRoom[10];
    int isValidate;
    do{
        isValidate = 1;
        printf("NHAP VAO MA PHONG MUON CAP NHAT: ");
        fgets(updateIdRoom,sizeof(updateIdRoom),stdin);
        updateIdRoom[strcspn(updateIdRoom,"\n")] = '\0';

        deleteSpace(updateIdRoom);
        if(strlen(updateIdRoom) == 0){
            printf(">>> LOI: BAN KHONG DUOC DE TRONG THONG TIN !!!\n");
            isValidate = 0;
        }
    }while(!isValidate);

    int found = -1;
    for(int i = 0; i < n; i++){
        if(strcmp(listRoom[i].roomId, updateIdRoom) == 0){
            found = i;
            break;
        }
    }
    if(found == -1){
        printf(">>> KHONG TIM THAY PHONG CO ID [%s]",updateIdRoom);
        return;
    }
    printf("\n==================================================================\n");
    printf("|            ===     THONG TIN PHONG HIEN TAI     ===            |\n");
    printf("==================================================================\n");
    printf("- ID ROOM: %s\n",listRoom[found].roomId);
    printf("- TYPE ROOM: %s\n",listRoom[found].type == 1 ? "Don" : "Doi");
    printf("- PRICE ROOM: %.2lf\n",listRoom[found].price);
    printf("- STATUS ROOM: %s\n", listRoom[found].status == 0 ? "Trong" :(listRoom[found].status == 1 ? "Dang Co Nguoi O" : "Dang Bao Tri"));                            

    if(listRoom[found].status == 1) {
        printf("\n>>> PHONG [%s] DANG CO KHACH O!\n", listRoom[found].roomId);
        printf(">>> KHONG THE CAP NHAT THONG TIN KHI PHONG DANG CO KHACH!\n");
        printf(">>> VUI LONG DOI KHACH CHECK-OUT TRUOC KHI CAP NHAT!\n");
        return;
    }
    else if(listRoom[found].status == 2) {
        printf("\n>>> PHONG [%s] DANG BAO TRI!\n", listRoom[found].roomId);
        printf(">>> KHONG THE CAP NHAT THONG TIN KHI PHONG DANG BAO TRI!\n");
        printf(">>> VUI LONG MO KHOA PHONG TRUOC (CHON MENU 3 - BAO TRI)!\n");
        return;
    }   

    char confirm = readCharConfirm("\nBAN CO MUON CAP NHAT PHONG NAY (Y/N)?: ");
    if(confirm != 'Y') {
        printf("\nDA HUY THAO TAC CAP NHAT!\n");
        return;
    }

    clearScreen();

    printf("\n================================================================\n");
    printf("|         ===     CAP NHAT THONG TIN PHONG MOI     ===         |\n");
    printf("================================================================\n\n");

    listRoom[found].type = readIntegerType("NHAP VAO LOAI PHONG (1. Don, 2. Doi): ",1,2);
    listRoom[found].price = readDouble("NHAP VAO GIA PHONG: ",0.01);

    confirm = readCharConfirm("\nBAN CO CHAC CHAN MUON UPDATE THONG TIN PHONG HIEN TAI KHONG (Y/N)???: ");
    if(confirm != 'Y'){

        return;
    }

    printf("\n>>> CAP NHAT THONG TIN MOI THANH CONG !!!\n");
}
void maintenaceRoom(Room listRoom[], int n){
    if(n == 0){
        printf("\n>>> DANH SACH PHONG TRONG, KHONG CO PHONG DE QUAN LY BAO TRI !!!\n");
        return;
    }

    char maintenaceRoomId[10];
    int isValidate;
    do{
        isValidate = 1;
        printf("NHAP VAO MA PHONG MUON QUAN LY BAO TRI: ");
        fgets(maintenaceRoomId, sizeof(maintenaceRoomId), stdin);
        maintenaceRoomId[strcspn(maintenaceRoomId, "\n")] = '\0';
        
        deleteSpace(maintenaceRoomId);
        if(strlen(maintenaceRoomId) == 0){
            printf("\n>>> LOI: KHONG DUOC DE TRONG MA PHONG!!!\n\n");
            isValidate = 0;
        }
    }while(!isValidate);

    int found = -1;
    for(int i = 0; i < n; i++){
        if(strcmp(listRoom[i].roomId, maintenaceRoomId) == 0){
            found = i;
            break;
        }
    }
    
    if(found == -1){
        printf("\n>>> KHONG TIM THAY PHONG CO MA [%s] TRONG DANH SACH !!!\n", maintenaceRoomId);
        return;
    }

    printf("\n==================================================================\n");
    printf("|            ===     THONG TIN PHONG HIEN TAI     ===            |\n");
    printf("==================================================================\n");
    printf("- ID ROOM: %s\n", listRoom[found].roomId);
    printf("- TYPE ROOM: %s\n", listRoom[found].type == 1 ? "Don" : "Doi");
    printf("- PRICE ROOM: %.2lf\n", listRoom[found].price);
    printf("- STATUS ROOM: %s\n", listRoom[found].status == 0 ? "Dang Trong" : 
                                  (listRoom[found].status == 1 ? "Dang Co Nguoi O" : "Dang Bao Tri"));

    if(listRoom[found].status == 1){
        printf("\n>>> PHONG [%s] HIEN DANG CO KHACH, KHONG THE DUA VAO BAO TRI !!!\n", listRoom[found].roomId);
        
    } else if(listRoom[found].status == 0){
        char confirm = readCharConfirm("\n>>> BAN CO CHAC CHAN MUON DUA PHONG VAO TRANG THAI BAO TRI (Y/N)?: ");
        if(confirm == 'Y'){
            listRoom[found].status = 2;
            printf("\n>>> PHONG [%s] DA DUOC DUA VAO TRANG THAI BAO TRI THANH CONG !!!\n", listRoom[found].roomId);
        }
    } else if(listRoom[found].status == 2){
        printf("\n>>> PHONG HIEN DANG O TRANG THAI BAO TRI !!!\n");
        char confirm = readCharConfirm("\n>>> BAN CO MUON MO KHOA PHONG (CHUYEN VE TRANG THAI TRONG) (Y/N)?: ");
        if(confirm == 'Y'){
            listRoom[found].status = 0;
            printf("\n>>> PHONG [%s] DA DUOC MO KHOA VA CHUYEN VE TRANG THAI TRONG THANH CONG !!!\n", listRoom[found].roomId);
        } else {
            printf("\n>>> PHONG VAN GIU NGUYEN TRANG THAI BAO TRI !!!\n");
        }
    }
}
void showListRoom(Room listRoom[], int n){
    if(n == 0){
        printf(">>> DANH SACH PHONG TRONG, VUI LONG THEM PHONG TRUOC!!!\n");
        return;
    }
    hotelRoomStatistics(listRoom, n);
    nextPage();
    clearScreen();
    int totalPages = (n + ITEMS_PER_PAGE - 1) / ITEMS_PER_PAGE; 
    int currentPage = 1;
    char choice;
    while(1){

        int start = (currentPage - 1) * ITEMS_PER_PAGE;
        int end = start + ITEMS_PER_PAGE;
        if(end > n){
            end = n;
        }
        for(int j = 0; j < 120; j++){
            printf("=");
        }
        printf("\n|                                   =====          LIST ROOM IN HOTEL          =====                                   |\n");
        for(int j = 0; j < 120; j++){
            printf("=");
        }
        printf("\n|%-15s|%-30s|%-30s|%-40s|\n","ID ROOM","TYPE ROOM","ROOM PRICE (VND)","STATUS OF ROOM");
        for(int j = 0; j < 120; j++){
            printf("-");
        }
        printf("\n");
        for(int i = start; i < end; i++){
            char typeRoom[30], statusRoom[40];
            if(listRoom[i].type == 1){
                strcpy(typeRoom, "Don");
            }else if(listRoom[i].type == 2){
                strcpy(typeRoom, "Doi");
            }
            
            if(listRoom[i].status == 0){
                strcpy(statusRoom, "Dang Trong");
            }else if(listRoom[i].status == 1){
                strcpy(statusRoom, "Dang Co Nguoi O");
            }else if(listRoom[i].status == 2){
                strcpy(statusRoom, "Dang Bao Tri");
            }

            printf("|%-15s|%-30s|%-30.2lf|%-40s|\n",listRoom[i].roomId, typeRoom, listRoom[i].price, statusRoom);
            for(int j = 0; j < 120; j++){
                printf("-");
            }
            printf("\n");
        }
        printf("\n");
        for(int j = 0; j < 50; j++){
            printf("=");
        }
        printf("| TRANG %2d/%-2d | HIEN THI %2d-%-2d | %-3d PHONG    |\n", currentPage, totalPages, start + 1, end, n);
        for(int j = 0; j < 50; j++){
            printf("=");
        }
        pauseScreen();
        clearScreen();
        
        printf("\n\n");
        printf("====================================================\n");
        printf("|                 DIEU HUONG TRANG                 |\n");
        printf("====================================================\n");
        printf("| [P] Trang Truoc                                  |\n");
        printf("| [N] Trang Tiep Theo                              |\n");
        printf("| [F] Trang Dau                                    |\n");
        printf("| [L] Trang Cuoi                                   |\n");
        printf("| [G] Chay Den Trang Cu The                        |\n");
        printf("| [E] Quay Lai                                     |\n");
        printf("====================================================\n");
        char choice = readCharChoice("NHAP VAO LUA CHON CUA BAN: ");
        
        switch(choice){
            case 'P':  
                clearScreen();
                if(currentPage > 1){
                    currentPage--;
                }else{
                    printf(">>> BAN DANG O TRANG DAU!\n");
                }
                break;
                
            case 'N':
                clearScreen();
                if(currentPage < totalPages){
                    currentPage++;
                }else{
                    printf(">>> BAN DANG O TRANG CUOI!\n");
                }
                break;
                
            case 'F': 
                clearScreen();
                currentPage = 1;
                break;
                
            case 'L':  
                clearScreen();
                currentPage = totalPages;
                break;
                
            case 'G':
                clearScreen();
                {
                    int gotoPage = readIntegerGoToPage(">>> NHAP SO TRANG (1 - %d): ",totalPages);
                    currentPage = gotoPage;
                }
                break;
                
            case 'E': 
                return;
                
            default:
                printf("\n>>> LOI: VUI LONG NHAP CAC LUA CHON TREN !!!\n");
                pauseScreen();
                break;
        }
    }
    
}
void searchRoom(Room listRoom[], int n){
    char continueSearch;
    do{
        if(n == 0){
        printf(">>> DANH SACH RONG, KHONG CO PHONG NAO DE TIM KIEM !!!\n");
        return;
        }
        int searchTypeRoom;
        searchTypeRoom = readIntegerType("HAY NHAP VAO LOAI PHONG BAN MUON TIM KIEM (1. Don, 2. Doi): ",1,2);
        clearScreen();
       
        int found = 0;
        for(int i = 0; i < n; i++){
            if(listRoom[i].status == 0 && listRoom[i].type == searchTypeRoom){
                found ++;
            }
        }
        if(found == 0){
            printf("\n     ===== RAT TIEC - KHONG CON PHONG %s NAO PHU HOP VOI YEU CAU CUA BAN !!! =====     \n",searchTypeRoom == 1 ? "DON" : "DOI");
            return;
        }else{
            printf("\n       ========== DANH SACH PHONG %s CON TRONG ==========       \n\n",searchTypeRoom == 1 ? "DON" : "DOI");
            for(int j = 0; j < 120; j++){
                printf("=");
            }
            printf("\n|                                   =====          LIST ROOM IN HOTEL          =====                                   |\n");
            for(int j = 0; j < 120; j++){
                printf("=");
            }
            printf("\n|%-15s|%-30s|%-30s|%-40s|\n","ID ROOM","TYPE ROOM","ROOM PRICE (VND)","STATUS OF ROOM");
            for(int j = 0; j < 120; j++){
                printf("-");
            }
            printf("\n");
            for(int i = 0; i < n; i++){
                if(listRoom[i].status == 0 && listRoom[i].type == searchTypeRoom){
                    char typeRoom[30], statusRoom[40];
                    strcpy(typeRoom,listRoom[i].type == 1 ? "Don" : "Doi");
                    strcpy(statusRoom, listRoom[i].status== 0 ? "Trong" : (listRoom[i].status == 1 ? "Dang Co Nguoi O" : "Dang Bao Tri"));

                    printf("|%-15s|%-30s|%-30.2lf|%-40s|\n",listRoom[i].roomId, typeRoom, listRoom[i].price, statusRoom);
                    for(int j = 0; j < 120; j++){
                        printf("-");
                    }
                    printf("\n");
                }  
            }
        }

        continueSearch = readCharConfirm(">>> BAN CO MUON TIEP TUC TIM KIEM HAY KHONG (Y/N)?: ");
        if(continueSearch != 'Y'){
            break;
        } 
    }while(continueSearch == 'Y'); 
}
void sortedRoom(Room listRoom[], int n){
    if(n == 0){
        printf("\n>>> DANH SACH PHONG TRONG, KHONG CAN SAP XEP !!!\n");
        return;
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(listRoom[j].price < listRoom[j+1].price){
                Room temp = listRoom[j];
                listRoom[j] = listRoom[j+1];
                listRoom[j+1] = temp;
            }
        }
    }
    printf("\n   ===== DA SAP XEP DANH SACH PHONG THANH CONG THEO GIA GIAM DAN !!! =====   \n");
    pauseScreen();

    clearScreen();
    printf("\n     ===== DANH SACH PHONG SAU KHI SAP XEP THEO GIA TIEN GIAM DAN =====     \n\n");
    for(int j = 0; j < 120; j++){
            printf("=");
        }
        printf("\n|                                   =====          LIST ROOM IN HOTEL          =====                                   |\n");
        for(int j = 0; j < 120; j++){
            printf("=");
        }
        printf("\n|%-15s|%-30s|%-30s|%-40s|\n","ID ROOM","TYPE ROOM","ROOM PRICE (VND)","STATUS OF ROOM");
        for(int j = 0; j < 120; j++){
            printf("-");
        }
        printf("\n");
        for(int i = 0; i < n; i++){
            char typeRoom[30], statusRoom[40];
            if(listRoom[i].type == 1){
                strcpy(typeRoom, "Don");
            }else if(listRoom[i].type == 2){
                strcpy(typeRoom, "Doi");
            }
            
            if(listRoom[i].status == 0){
                strcpy(statusRoom, "Dang Trong");
            }else if(listRoom[i].status == 1){
                strcpy(statusRoom, "Dang Co Nguoi O");
            }else if(listRoom[i].status == 2){
                strcpy(statusRoom, "Dang Bao Tri");
            }

            printf("|%-15s|%-30s|%-30.2lf|%-40s|\n",listRoom[i].roomId, typeRoom, listRoom[i].price, statusRoom);
            for(int j = 0; j < 120; j++){
                printf("-");
            }
            printf("\n");
        }
}
int isValidDate(int day, int month, int year){
    if(year < 1900 || year > 2100) return 0;
    if(month < 1 || month > 12) return 0;
    
    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
        daysInMonth[2] = 29;
    }
    
    if(day < 1 || day > daysInMonth[month]) return 0;
    
    return 1;
}
void generateBookingId_WithRoom(char bookId[], const char *roomId, int totalBooking) {
    sprintf(bookId, "NHM-%s-%04d", roomId, totalBooking + 1);
}
void checkInRoom(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking){
    if(n == 0){
        printf(">>> DANH SACH PHONG TRONG!!!\n");
        return;
    }
    if(*totalBooking >= BOOKING_ROOM_MAX){
        printf(">>> SO LUONG BOOKING DA DAT GIOI HAN TOI DA (%d)!!!\n", BOOKING_ROOM_MAX);
        return;
    }
    char idRoomBook[10];
    int isValidate;
    int found = -1;
    int roomAvailable = 0; 
    do{
        roomAvailable = 0;
        do{
            isValidate = 1;
            printf("NHAP VAO ID PHONG BAN MUON DAT: ");
            fgets(idRoomBook, sizeof(idRoomBook), stdin);
            idRoomBook[strcspn(idRoomBook, "\n")] = '\0';
            
            deleteSpace(idRoomBook);
            if(strlen(idRoomBook) == 0){
                printf(">>> LOI: KHONG DUOC DE TRONG ID PHONG!!!\n");
                isValidate = 0;
            }
        }while(!isValidate);
        
        found = -1;
        for(int i = 0; i < n; i++){
            if(strcmp(listRoom[i].roomId, idRoomBook) == 0){
                found = i;
                break;
            }
        }
        
        if(found == -1){
            printf("\n>>> KHONG TIM THAY PHONG CO ID [%s]\n", idRoomBook);
            char retry = readCharConfirm("BAN CO MUON NHAP LAI ID PHONG KHAC KHONG (Y/N)?: ");
            if(retry != 'Y'){
                return;
            }
            continue; 
        }
        
        clearScreen();
        
        printf("\n========================================================================\n");
        printf("|            ===     THONG TIN PHONG [%2s] HIEN TAI     ===            |\n", idRoomBook);
        printf("========================================================================\n");
        printf("- ID ROOM: %s\n", listRoom[found].roomId);
        printf("- TYPE ROOM: %s\n", listRoom[found].type == 1 ? "Don" : "Doi");
        printf("- PRICE ROOM: %.2lf VND\n", listRoom[found].price);
        printf("- STATUS ROOM: %s\n",listRoom[found].status == 0 ? "Dang Trong" : (listRoom[found].status == 1 ? "Dang Co Nguoi O" : "Dang Bao Tri"));
        
        if(listRoom[found].status == 1){
            printf("\n>>> PHONG [%s] DANG CO NGUOI O, KHONG THE DAT BAY GIO!\n", idRoomBook);
            char retry = readCharConfirm("BAN CO MUON CHON PHONG KHAC KHONG (Y/N)?: ");
            if(retry != 'Y'){
                return;
            }
            clearScreen();
            continue; 
        }else if(listRoom[found].status == 2){
            printf("\n>>> PHONG [%s] DANG BAO TRI, KHONG THE DAT BAY GIO!\n", idRoomBook);
            char retry = readCharConfirm("BAN CO MUON CHON PHONG KHAC KHONG (Y/N)?: ");
            if(retry != 'Y'){
                return;
            }
            clearScreen();
            continue; 
        }
        
        printf("\n>>> PHONG CON TRONG, CO THE DAT PHONG NGAY BAY GIO !!!\n\n");
        roomAvailable = 1; 
        
    }while(!roomAvailable);
    
    char confirmBook = readCharConfirm("BAN CO MUON DAT PHONG NAY KHONG (Y/N)?: ");
    if(confirmBook != 'Y'){
        return;
    }
    
    int index = *totalBooking;   
    
    generateBookingId_WithRoom(listBookingRoom[index].bookId,listRoom[found].roomId,index);
    
    strcpy(listBookingRoom[index].roomId, idRoomBook);
    
    clearScreen();
    printf("================================================================\n");
    printf("|                  KHAI BAO THONG TIN BOOKING                  |\n");
    printf("================================================================\n\n");
    
    do{
        printf("NHAP VAO TEN KHACH HANG: ");
        fgets(listBookingRoom[index].customerName, sizeof(listBookingRoom[index].customerName), stdin);
        listBookingRoom[index].customerName[strcspn(listBookingRoom[index].customerName, "\n")] = '\0';
        
        deleteSpace(listBookingRoom[index].customerName);
        if(strlen(listBookingRoom[index].customerName) == 0){
            printf(">>> LOI: KHONG DUOC DE TRONG TEN!!!\n");
        }
    }while(strlen(listBookingRoom[index].customerName) == 0);

    do{
        listBookingRoom[index].days = readIntegerDays("HAY NHAP VAO SO NGAY BAN MUON THUE: ", 1, 365);
        if(listBookingRoom[index].days <= 0){
            printf(">>> LOI: SO NGAY PHAI LON HON 0!\n");
        }
    }while(listBookingRoom[index].days <= 0);

    printf("\n");
    for(int i = 0; i < 60; i++) printf("=");
    printf("\n|                 NHAP THONG TIN CHECK-IN                  |\n");
    for(int i = 0; i < 60; i++) printf("=");
    printf("\n");

    do{
        listBookingRoom[index].checkInDate.day = readIntegerDay("- NHAP NGAY: ", 1, 31);
        listBookingRoom[index].checkInDate.month = readIntegerMonth("- NHAP THANG: ", 1, 12);
        listBookingRoom[index].checkInDate.year = readIntegerYear("- NHAP NAM: ", 2025, 2030);
        
        if(!isValidDate(listBookingRoom[index].checkInDate.day, 
                        listBookingRoom[index].checkInDate.month, 
                        listBookingRoom[index].checkInDate.year)){
            printf(">>> LOI: NGAY KHONG HOP LE! VUI LONG NHAP LAI.\n");
            continue;
        }
        
    }while(!isValidDate(listBookingRoom[index].checkInDate.day, 
                        listBookingRoom[index].checkInDate.month, 
                        listBookingRoom[index].checkInDate.year));

    listBookingRoom[index].checkInTime.hour = readIntegerHour("- NHAP GIO (0-23): ", 0, 23);
    listBookingRoom[index].checkInTime.minute = readIntegerMinute("- NHAP PHUT (0-59): ", 0, 59);

    printf("\n>>> THONG TIN CHECK-IN DA NHAP: %02d:%02d - %02d/%02d/%04d\n",
                listBookingRoom[index].checkInTime.hour,listBookingRoom[index].checkInTime.minute,
            listBookingRoom[index].checkInDate.day,listBookingRoom[index].checkInDate.month,listBookingRoom[index].checkInDate.year
        );
        
    listBookingRoom[index].checkOutDate.day = listBookingRoom[index].checkInDate.day + listBookingRoom[index].days;
    listBookingRoom[index].checkOutDate.month = listBookingRoom[index].checkInDate.month;
    listBookingRoom[index].checkOutDate.year = listBookingRoom[index].checkInDate.year;

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if((listBookingRoom[index].checkOutDate.year % 4 == 0 && listBookingRoom[index].checkOutDate.year% 100 != 0) || (listBookingRoom[index].checkOutDate.year % 400 == 0)){
        daysInMonth[2] = 29;
    }

    while(listBookingRoom[index].checkOutDate.day > daysInMonth[listBookingRoom[index].checkOutDate.month]){
        listBookingRoom[index].checkOutDate.day -= daysInMonth[listBookingRoom[index].checkOutDate.month];
        listBookingRoom[index].checkOutDate.month++;
        if(listBookingRoom[index].checkOutDate.month > 12){
            listBookingRoom[index].checkOutDate.month = 1;
            listBookingRoom[index].checkOutDate.year++;

            if((listBookingRoom[index].checkOutDate.year % 4 == 0 && listBookingRoom[index].checkOutDate.year % 100 != 0) || (listBookingRoom[index].checkOutDate.year % 400 == 0)){
                daysInMonth[2] = 29;
            }else{
                daysInMonth[2] = 28;
            }
        }
    }

    printf("\n");
    for(int i = 0; i < 60; i++) printf("=");
    printf("\n|                 NHAP THONG TIN CHECK-OUT                 |\n");
    for(int i = 0; i < 60; i++) printf("=");
    printf("\n");

    printf("\n>>> NGAY CHECK-OUT DU KIEN: %02d/%02d/%04d (SAU %d NGAY)\n", 
            listBookingRoom[index].checkOutDate.day, listBookingRoom[index].checkOutDate.month, listBookingRoom[index].checkOutDate.year, listBookingRoom[index].days);


        listBookingRoom[index].checkOutTime.hour = readIntegerHour("- NHAP GIO (0-23): ", 0, 23);
        listBookingRoom[index].checkOutTime.minute = readIntegerMinute("- NHAP PHUT (0-59): ", 0, 59);
        
    printf("\n>>> THONG TIN CHECK-OUT DA NHAP: %02d/%02d/%04d - %02d:%02d\n\n",
        listBookingRoom[index].checkOutDate.day,
        listBookingRoom[index].checkOutDate.month,
        listBookingRoom[index].checkOutDate.year,
        listBookingRoom[index].checkOutTime.hour,
        listBookingRoom[index].checkOutTime.minute);

    
    printf(">>> TONG KET THOI GIAN <<<\n");
    printf("- CHECK-IN : %02d/%02d/%04d luc %02d:%02d\n",
        listBookingRoom[index].checkInDate.day,
        listBookingRoom[index].checkInDate.month,
        listBookingRoom[index].checkInDate.year,
        listBookingRoom[index].checkInTime.hour,
        listBookingRoom[index].checkInTime.minute);
    printf("- CHECK-OUT: %02d/%02d/%04d luc %02d:%02d\n",
        listBookingRoom[index].checkOutDate.day,
        listBookingRoom[index].checkOutDate.month,
        listBookingRoom[index].checkOutDate.year,
        listBookingRoom[index].checkOutTime.hour,
        listBookingRoom[index].checkOutTime.minute);
    printf("- TONG SO NGAY: %d ngay\n", listBookingRoom[index].days);
    
    printf("\n");
    
    listBookingRoom[index].totalCost = listRoom[found].price * listBookingRoom[index].days;
    
    listRoom[found].status = 1;

    (*totalBooking)++;

    char confirmInfo = readCharConfirm("BAN CO MUON XAC NHAN THONG TIN BOOKING NAY KHONG (Y/N)?: ");
    if(confirmInfo != 'Y'){
        listRoom[found].status = 0;
        (*totalBooking)--;
        
        char retryBook = readCharConfirm("\nBAN CO MUON DAT PHONG KHAC KHONG (Y/N)?: ");
        if(retryBook == 'Y'){
            clearScreen();
            checkInRoom(listRoom, n, listBookingRoom, totalBooking);
        }
        return;
    }

    clearScreen();

    printf("\n======================================================================\n");
    printf("|                  ===     THONG TIN BOOKING     ===                 |\n");
    printf("======================================================================\n");
    printf("- MA DAT PHONG: %s\n", listBookingRoom[index].bookId);
    printf("- ID PHONG: %s\n", listBookingRoom[index].roomId);
    printf("- TEN KHACH HANG: %s\n", listBookingRoom[index].customerName);
    printf("- NGAY CHECK-IN: %02d:%02d - %02d/%02d/%04d\n",
            listBookingRoom[index].checkInTime.hour,listBookingRoom[index].checkInTime.minute,
            listBookingRoom[index].checkInDate.day, listBookingRoom[index].checkInDate.month, listBookingRoom[index].checkInDate.year
        );
           
    printf("- NGAY CHECK-OUT: %02d:%02d - %02d/%02d/%04d\n",
            listBookingRoom[index].checkOutTime.hour,listBookingRoom[index].checkOutTime.minute,
            listBookingRoom[index].checkOutDate.day, listBookingRoom[index].checkOutDate.month, listBookingRoom[index].checkOutDate.year
        );
           
    printf("- SO NGAY O: %d NGAY\n", listBookingRoom[index].days);
    printf("- TONG TIEN: %.2lf VND\n", listBookingRoom[index].totalCost);

    char confirmFinal = readCharConfirm("\nBAN CO CHAC CHAN MUON XAC NHAN BOOKING NAY KHONG (Y/N)?: ");
    if(confirmFinal != 'Y'){
        listRoom[found].status = 0;
        (*totalBooking)--;
        printf("\n>>> DA HUY BOOKING - THONG TIN KHONG DUOC LUU !!!\n");
        return;
    }
    
    clearScreen();
    printf("\n");
    for(int i = 0; i < 70; i++) printf("=");
    printf("\n");
    printf("|                    *** CHECK-IN THANH CONG ***                     |\n");
    printf("|                BAN DA BOOK PHONG [%-4s] THANH CONG!                |\n", idRoomBook);
    printf("|                    MA DAT PHONG: %-20s              |\n", listBookingRoom[index].bookId);
    for(int i = 0; i < 70; i++) printf("=");

    char continueBooking = readCharConfirm("\n\nBAN CO MUON DAT THEM PHONG KHAC KHONG (Y/N)?: ");
    if(continueBooking == 'Y'){
        clearScreen();
        printf("\n");
        for(int i = 0; i < 70; i++) printf("=");
        printf("\n|                   *** TIEP TUC DAT PHONG MOI ***                   |\n");
        for(int i = 0; i < 70; i++) printf("=");
        printf("\n\n");
        // pauseScreen();
        // clearScreen();
        checkInRoom(listRoom, n, listBookingRoom, totalBooking);
    }
}
void roomRentalHistory(Room listRoom[], int *n, Booking listBookingRoom[], int totalBooking){
    if(totalBooking == 0){
        printf(">>> DANH SACH BOOKING TRONG !!!\n");
        return;
    }
    
    char continueCheck;
    do{
        int isDuplicate;
        char searchId[10];
        do{
            isDuplicate = 0;
            printf("NHAP VAO ID PHONG MUON KIEM TRA BOOKING: ");
            fgets(searchId, sizeof(searchId), stdin);
            searchId[strcspn(searchId, "\n")] = '\0';
            deleteSpace(searchId);
            if(strlen(searchId) == 0){
                printf("\n>>> LOI: BAN KHONG DUOC DE TRONG THONG TIN ID ROOM !!!\n");
                isDuplicate = 1;
                continue;
            }
        }while(isDuplicate == 1);
        
        int found = -1;
        for(int i = 0; i < *n; i++){
            if(strcmp(listRoom[i].roomId, searchId) == 0){
                found = i;
                break;
            }
        }
        
        if(found == -1){
            printf("\n>>> KHONG TIM THAY PHONG CO ID [%s] TRONG DANH SACH PHONG !!!\n",searchId);
            continueCheck = readCharConfirm("\nBAN CO MUON KIEM TRA PHONG KHAC KHONG (Y/N)?: ");
            if(continueCheck == 'Y'){
                clearScreen();
                continue;
            }else{
                return;
            }
        }
        
        int count = 0;
        clearScreen();
        
        for(int i = 0; i < 144; i++){
            printf("=");
        }
        printf("\n|                                            =====          LIST ROOM RENTAL HISTORY          =====                                            |\n");
        for(int i = 0; i < 144; i++){
            printf("=");
        }
        printf("\n|%-5s|%-15s|%-15s|%-35s|%-20s|%-10s|%-18s|%-17s|\n","STT","BOOK ID","ID ROOM","NAME GUEST","CHECK-IN DATE","DAYS","PRICE/DAY","TOTAL PRICE");
        for(int i = 0; i < 144; i++){
            printf("-");
        }
        printf("\n");
        
        for(int i = 0; i < totalBooking; i++){
            if(strcmp(listBookingRoom[i].roomId, searchId) == 0){
                count++;
                printf("|%-5d|%-15s|%-15s|%-35s|%-2d/%-2d/%-14d|%-10d|%-18.2lf|%-17.2lf|\n", 
                    count,listBookingRoom[i].bookId, listBookingRoom[i].roomId, listBookingRoom[i].customerName, 
                    listBookingRoom[i].checkInDate.day, 
                    listBookingRoom[i].checkInDate.month, listBookingRoom[i].checkInDate.year,listBookingRoom[i].days, 
                    listRoom[found].price, 
                    listBookingRoom[i].totalCost
                );
                for(int j = 0; j < 144; j++){ 
                    printf("-");
                }
                printf("\n");
            }
        }
        
        if(count == 0){
            printf("\n>>> PHONG [%s] CHUA CO LICH SU BOOKING NAO !!!\n",searchId);
        }else{
            printf("\nTONG SO BOOKING CUA PHONG [%s]: %d\n", searchId, count);
        }
        
        continueCheck = readCharConfirm("\nBAN CO MUON KIEM TRA LICH SU PHONG KHAC KHONG (Y/N)?: ");
        
        if(continueCheck == 'Y'){
            clearScreen();
        }
        
    }while(continueCheck == 'Y');
    
    printf("\nDA THOAT KHOI CHUC NANG KIEM TRA LICH SU PHONG !!!\n");
}
void checkOutRoom(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking) {
    if(*totalBooking == 0) {
        printf(">>> CHUA CO BOOKING NAO!\n");
        return;
    }
    
    char continueCheckOut;
    
    do {
        char bookId[20];
        int isValidate;
        
        do {
            isValidate = 1;
            printf("NHAP MA BOOKING: ");
            fgets(bookId, sizeof(bookId), stdin);
            bookId[strcspn(bookId, "\n")] = '\0';
            
            deleteSpace(bookId);
            
            if(strlen(bookId) == 0) {
                printf("\n>>> LOI: KHONG DUOC DE TRONG MA BOOKING!\n\n");
                isValidate = 0;
            }
        } while(!isValidate);
        
        int found = -1;
        for(int i = 0; i < *totalBooking; i++) {
            if(strcmp(listBookingRoom[i].bookId, bookId) == 0) {
                found = i;
                break;
            }
        }
        
        if(found == -1) {
            printf("\n>>> KHONG TIM THAY BOOKING [%s]!\n", bookId);
            continueCheckOut = readCharConfirm("\nBAN CO MUON NHAP LAI MA BOOKING KHAC KHONG (Y/N)?: ");
            if(continueCheckOut == 'Y') {
                clearScreen();
                continue;
            } else {
                printf("\nDA HUY THAO TAC CHECK-OUT!\n");
                return;
            }
        }
        
        clearScreen();
        printf("\n");
        for(int i = 0; i < 71; i++){
            printf("=");
        }
        printf("\n|                           THONG TIN BOOKING                         |\n");
        for(int i = 0; i < 71; i++){
            printf("=");
        }
        printf("\n");
        printf("- MA BOOKING    : %s\n", listBookingRoom[found].bookId);
        printf("- ID PHONG      : %s\n", listBookingRoom[found].roomId);
        printf("- TEN KHACH     : %s\n", listBookingRoom[found].customerName);
        printf("- CHECK-IN      : %02d/%02d/%04d - %02d:%02d\n", 
               listBookingRoom[found].checkInDate.day,
               listBookingRoom[found].checkInDate.month,
               listBookingRoom[found].checkInDate.year,
               listBookingRoom[found].checkInTime.hour,
               listBookingRoom[found].checkInTime.minute);
        printf("- CHECK-OUT     : %02d/%02d/%04d - %02d:%02d\n",
               listBookingRoom[found].checkOutDate.day,
               listBookingRoom[found].checkOutDate.month,
               listBookingRoom[found].checkOutDate.year,
               listBookingRoom[found].checkOutTime.hour,
               listBookingRoom[found].checkOutTime.minute);
        printf("- SO NGAY       : %d ngay\n", listBookingRoom[found].days);
        printf("- TONG TIEN     : %.2lf VND\n", listBookingRoom[found].totalCost);
        
        if(readCharConfirm("\nXAC NHAN CHECK-OUT (Y/N)?: ") == 'Y') {
            int roomIndex = -1;
            for(int i = 0; i < n; i++) {
                if(strcmp(listRoom[i].roomId, listBookingRoom[found].roomId) == 0) {
                    roomIndex = i;
                    break;
                }
            }
            
            if(roomIndex != -1) {
                char roomIdTemp[10];
                strcpy(roomIdTemp, listBookingRoom[found].roomId);
                listRoom[roomIndex].status = 0;
                for(int i = found; i < *totalBooking - 1; i++) {
                    listBookingRoom[i] = listBookingRoom[i + 1];
                }
                (*totalBooking)--;
                
                clearScreen();
                printf("\n");
                for(int i = 0; i < 70; i++){
                    printf("=");
                }
                printf("\n");
                printf("|                    *** CHECK-OUT THANH CONG ***                    |\n");
                printf("|                 PHONG [%5s] DA DUOC TRA THANH CONG!              |\n", roomIdTemp);
                printf("|                      MA BOOKING: %-20s              |\n", bookId);
                printf("|                      SO BOOKING CON LAI: %-3d                       |\n", *totalBooking);
                for(int i = 0; i < 70; i++){
                    printf("=");
                }
                
                continueCheckOut = readCharConfirm("\n\nBAN CO MUON CHECK-OUT BOOKING KHAC KHONG (Y/N)?: ");
                if(continueCheckOut == 'Y') {
                    clearScreen();
                    printf("\n");
                    for(int i = 0; i < 71; i++){
                        printf("=");
                    }
                    printf("\n");
                    printf("|              *** TIEP TUC CHECK-OUT MOI ***                  |\n");
                    for(int i = 0; i < 71; i++){
                        printf("=");
                    }   
                    printf("\n");
                    continue;
                } else {
                    return;
                }
            } else {
                printf("\nLOI: KHONG TIM THAY PHONG TUONG UNG!\n");
                return;
            }
        } else {
            printf("\nDA HUY THAO TAC CHECK-OUT!\n");
            continueCheckOut = readCharConfirm("\nBAN CO MUON THU LAI KHONG (Y/N)?: ");
            if(continueCheckOut == 'Y') {
                clearScreen();
                continue;
            } else {
                return;
            }
        }
    } while(continueCheckOut == 'Y');
}
void cancelBooking(Room listRoom[], int n, Booking listBookingRoom[], int *totalBooking) {
    if(*totalBooking == 0) {
        printf(">>> CHUA CO BOOKING NAO DE HUY!\n");
        return;
    }
    
    char continueCanceling;
    
    do {
        char bookId[20];
        int isValidate;
        
        do {
            isValidate = 1;
            printf("NHAP MA BOOKING CAN HUY: ");
            fgets(bookId, sizeof(bookId), stdin);
            bookId[strcspn(bookId, "\n")] = '\0';
            
            deleteSpace(bookId);
            
            if(strlen(bookId) == 0) {
                printf("\n>>> LOI: KHONG DUOC DE TRONG MA BOOKING!\n\n");
                isValidate = 0;
            }
        } while(!isValidate);
        
        int found = -1;
        for(int i = 0; i < *totalBooking; i++) {
            if(strcmp(listBookingRoom[i].bookId, bookId) == 0) {
                found = i;
                break;
            }
        }
        
        if(found == -1) {
            printf("\n>>> KHONG TIM THAY BOOKING [%s]!\n", bookId);
            continueCanceling = readCharConfirm("\nBAN CO MUON NHAP LAI MA BOOKING KHAC KHONG (Y/N)?: ");
            if(continueCanceling == 'Y') {
                clearScreen();
                continue;
            } else {
                printf("\nDA HUY THAO TAC HUY BOOKING!\n");
                return;
            }
        }
        
        clearScreen();
        printf("\n");
        for(int i = 0; i < 71; i++){
            printf("=");
        }
        printf("\n|                      THONG TIN BOOKING CAN HUY                      |\n");
        for(int i = 0; i < 71; i++){
            printf("=");
        }
        printf("\n");
        printf("- MA BOOKING    : %s\n", listBookingRoom[found].bookId);
        printf("- ID PHONG      : %s\n", listBookingRoom[found].roomId);
        printf("- TEN KHACH     : %s\n", listBookingRoom[found].customerName);
        printf("- CHECK-IN      : %02d/%02d/%04d - %02d:%02d\n", 
               listBookingRoom[found].checkInDate.day,
               listBookingRoom[found].checkInDate.month,
               listBookingRoom[found].checkInDate.year,
               listBookingRoom[found].checkInTime.hour,
               listBookingRoom[found].checkInTime.minute);
        printf("- CHECK-OUT     : %02d/%02d/%04d - %02d:%02d\n",
               listBookingRoom[found].checkOutDate.day,
               listBookingRoom[found].checkOutDate.month,
               listBookingRoom[found].checkOutDate.year,
               listBookingRoom[found].checkOutTime.hour,
               listBookingRoom[found].checkOutTime.minute);
        printf("- SO NGAY       : %d ngay\n", listBookingRoom[found].days);
        printf("- TONG TIEN     : %.2lf VND\n", listBookingRoom[found].totalCost);
        printf("\n>>> CHU Y: PHI HUY PHONG SE LA 30%% TONG TIEN = %.2lf VND\n", 
               listBookingRoom[found].totalCost * 0.3);
        
        if(readCharConfirm("\nXAC NHAN HUY BOOKING (Y/N)?: ") == 'Y') {
            int roomIndex = -1;
            for(int i = 0; i < n; i++) {
                if(strcmp(listRoom[i].roomId, listBookingRoom[found].roomId) == 0) {
                    roomIndex = i;
                    break;
                }
            }
            
            if(roomIndex != -1) {
                listRoom[roomIndex].status = 0;
                double cancelFee = listBookingRoom[found].totalCost * 0.3;
                char roomIdTemp[10];
                strcpy(roomIdTemp, listBookingRoom[found].roomId);
                for(int i = found; i < *totalBooking - 1; i++) {
                    listBookingRoom[i] = listBookingRoom[i + 1];
                }
                (*totalBooking)--;
                
                clearScreen();
                printf("\n");
                for(int i = 0; i < 70; i++){
                    printf("=");
                }
                printf("\n");
                printf("|                    *** HUY BOOKING THANH CONG ***                  |\n");
                printf("|                    PHONG [%5s] DA DUOC GIAI PHONG!               |\n", roomIdTemp);
                printf("|                      MA BOOKING: %-20s              |\n", bookId);
                printf("|                          PHI HUY: %-10.2lf VND                   |\n", cancelFee);
                printf("|                        SO BOOKING CON LAI: %-3d                     |\n", *totalBooking);
                for(int i = 0; i < 70; i++){
                    printf("=");
                }
                
                continueCanceling = readCharConfirm("\n\nBAN CO MUON HUY BOOKING KHAC KHONG (Y/N)?: ");
                if(continueCanceling == 'Y') {
                    clearScreen();
                    printf("\n");
                    for(int i = 0; i < 71; i++){
                        printf("=");
                    }
                    printf("\n");
                    printf("|                   *** TIEP TUC HUY BOOKING MOI ***                  |\n");
                    for(int i = 0; i < 71; i++){
                        printf("=");
                    }   
                    printf("\n");
                } else {
                    return;
                }
            } else {
                printf("\n>>> LOI: KHONG TIM THAY PHONG TUONG UNG!\n");
                return;
            }
        } else {
            printf("\n>>> DA HUY THAO TAC HUY BOOKING!\n");
            continueCanceling = readCharConfirm("\nBAN CO MUON THU LAI KHONG (Y/N)?: ");
            if(continueCanceling == 'Y') {
                clearScreen();
                continue;
            } else {
                return;
            }
        }
    } while(continueCanceling == 'Y');
}