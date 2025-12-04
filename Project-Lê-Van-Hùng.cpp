#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
struct Location 
{
    char name[50];
    char address[50];
};
struct Trip 
{
    char tripId[20];
    struct Location departure;
    struct Location destination;
    char date[20];
    int totalSeats;
    int bookedSeats;
};
struct Passenger 
{
    char name[50];
    char phone[15];
};
struct Ticket 
{
    char ticketId[20];
    char tripId[20];
    struct Passenger passenger;
    int seatNumber;
    double price;
    int paymentStatus;
    char date[20];
};
struct Trip trips[100];
int tripCount = 0;

struct Ticket tickets[500];
int ticketCount = 0;
void showMenu();
void addTrip();
void updateTrip();
void bookTicket();
void checkTicketStatus();
void listTrips();
void payTicket(struct Ticket tickets[], int ticketCount);
void lockCancelTicket();
void revenueReport();

void trim(char *str);
int isEmptyString(char *str);
int safeAtoi(char *str);
int isValidDate(char date[]);
int isValidPhone(char *phone);
int isBeforeDate(char date1[], char date2[]);
int main() 
{
    struct Trip t1;
    strcpy(t1.tripId,"TX01");
    strcpy(t1.departure.name,"Ha Noi");
    strcpy(t1.departure.address,"123 Pho Hue");
    strcpy(t1.destination.name,"Hai Phong");
    strcpy(t1.destination.address,"456 Le Loi");
    strcpy(t1.date,"30/11/2025");
    t1.totalSeats = 10;
    t1.bookedSeats = 0;
    trips[tripCount++] = t1;

    struct Trip t2;
    strcpy(t2.tripId,"02");
    strcpy(t2.departure.name,"Da Nang");
    strcpy(t2.departure.address,"789 Bach Dang");
    strcpy(t2.destination.name,"Quang Ngai");
    strcpy(t2.destination.address,"321 Nguyen Trai");
    strcpy(t2.date,"25/11/2025");
    t2.totalSeats = 10;
    t2.bookedSeats = 0;
    trips[tripCount++] = t2;
    
    struct Trip t3;
    strcpy(t3.tripId,"TX03");
    strcpy(t3.departure.name,"Hai Phong");
    strcpy(t3.departure.address,"75 Tran Hung Dao");
    strcpy(t3.destination.name,"Quang Ngai");
    strcpy(t3.destination.address,"21 Le loi");
    strcpy(t3.date,"28/11/2025");
    t3.totalSeats = 10;
    t3.bookedSeats = 0;
    trips[tripCount++] = t3;
    
    struct Trip t4;
    strcpy(t4.tripId,"TX04");
    strcpy(t4.departure.name,"Hai Duong");
    strcpy(t4.departure.address,"33 Van Cao");
    strcpy(t4.destination.name,"Quang Tri");
    strcpy(t4.destination.address,"25 Nguyen Trai");
    strcpy(t4.date,"29/11/2025");
    t4.totalSeats = 10;
    t4.bookedSeats = 0;
    trips[tripCount++] = t4;
    
    struct Trip t5;
    strcpy(t5.tripId,"TX05");
    strcpy(t5.departure.name,"Thanh Hoa");
    strcpy(t5.departure.address,"30 Tran Hung Dao");
    strcpy(t5.destination.name,"Nghe An");
    strcpy(t5.destination.address,"Thanh Pho Vinh");
    strcpy(t5.date,"01/12/2025");
    t5.totalSeats = 10;
    t5.bookedSeats = 0;
    trips[tripCount++] = t5;
    
    struct Trip t6;
    strcpy(t6.tripId,"TX06");
    strcpy(t6.departure.name,"Vinh Phuc");
    strcpy(t6.departure.address,"90 Tran Phu");
    strcpy(t6.destination.name,"Ha Tinh");
    strcpy(t6.destination.address,"22 Le Lai");
    strcpy(t6.date,"02/12/2025");
    t6.totalSeats = 10;
    t6.bookedSeats = 0;
    trips[tripCount++] = t6;
    
    struct Trip t7;
    strcpy(t7.tripId,"TX07");
    strcpy(t7.departure.name,"Ninh Binh");
    strcpy(t7.departure.address,"33 Nguyen Trai");
    strcpy(t7.destination.name,"Thanh Hoa");
    strcpy(t7.destination.address,"50 Le Loi");
    strcpy(t7.date,"30/11/2025");
    t7.totalSeats = 10;
    t7.bookedSeats = 0;
    trips[tripCount++] = t7;
    
    struct Trip t8;
    strcpy(t8.tripId,"TX08");
    strcpy(t8.departure.name,"Bac Ninh");
    strcpy(t8.departure.address,"90 Bach Dang");
    strcpy(t8.destination.name,"Ha Noi");
    strcpy(t8.destination.address,"30 Nguyen Khanh Toan");
    strcpy(t8.date,"28/11/2025");
    t8.totalSeats = 10;
    t8.bookedSeats = 0;
    trips[tripCount++] = t8;
    
    struct Trip t9;
    strcpy(t9.tripId,"TX09");
    strcpy(t9.departure.name,"Thanh Hoa");
    strcpy(t9.departure.address,"40 Le Loi");
    strcpy(t9.destination.name,"Da Nang");
    strcpy(t9.destination.address,"321 Nguyen Trai");
    strcpy(t9.date,"29/11/2025");
    t9.totalSeats = 10;
    t9.bookedSeats = 0;
    trips[tripCount++] = t9;
    
    struct Trip t10;
    strcpy(t10.tripId,"TX010");
    strcpy(t10.departure.name,"Hai Phong");
    strcpy(t10.departure.address,"90 Bach Dang");
    strcpy(t10.destination.name,"Quang Ngai");
    strcpy(t10.destination.address,"21 Nguyen Trai");
    strcpy(t10.date,"30/11/2025");
    t10.totalSeats = 10;
    t10.bookedSeats = 0;
    trips[tripCount++] = t10;

    int choose;
    while(1) 
    {
        showMenu();
        if(scanf("%d",&choose)!=1) 
        {
            printf("==> \"Lua chon khong hop le!\"\n");
            while(getchar()!='\n') {}
            continue;
        }

        while(getchar()!='\n') {}

        switch(choose) 
        {
            case 1: {
			    addTrip(); 
			    break;
		    }
            case 2: { 
			    updateTrip();
			    break;
		    }
            case 3: {
			    bookTicket();
				break;
		    }
            case 4: {
		        checkTicketStatus();
				break;
			}
			case 5:{
				listTrips();
				break;
			}
			case 6:{
				payTicket(tickets, ticketCount);
				break;
			}
			case 7:{
				lockCancelTicket();
				break;
			}
			case 8:{
			    revenueReport();
				break;
			}
            case 0: 
            {
                printf("==> \"Dang thoat...\"\n");
                return 0;
            }
            default: 
            {
                printf("==> \"Lua chon khong hop le!\"\n");
            }
        }

        printf("\nNhan Enter de tiep tuc...");
        getchar();
    }

    return 0;
}
void showMenu() 
{
	system("cls");
    printf("\n============== QUAN LY VE XE KHACH ==============\n");
    printf("| 1. Them chuyen xe moi                         |\n");
    printf("| 2. Cap nhat thong tin chuyen xe               |\n");
    printf("| 3. Dat ve                                     |\n");
    printf("| 4. Kiem tra tinh trang ve                     |\n");
    printf("| 5. Liet ke chuyen xe (phan trang)             |\n");
    printf("| 6. Thanh toan ve                              |\n");
    printf("| 7. Quan ly trang thai ve: Khoa/Huy            |\n");
    printf("| 8. Thong ke & doanh thu                       |\n");
    printf("| 0. Thoat                                      |\n");
    printf("=================================================\n");
    printf("Nhap lua chon: ");
}
void trim(char *str) 
{
    int len = strlen(str);
    while(len>0 && (str[len-1]==' ' || str[len-1]=='\n')) { 
	    len--; str[len]='\0';
    }
    int start = 0;
    while(str[start]==' ') {
	    start++;
	}
    if(start>0) 
    {
        int i=0;
        while(str[start]!='\0') {
		    str[i++] = str[start++];
		}
        str[i]='\0';
    }
}

int isEmptyString(char *str) 
{
    if(strlen(str)==0) {
	    return 1;
	}
    for(int i=0;i<(int)strlen(str);i++) {
        if(str[i]!=' '){
		    return 0; }
    }
    return 1;
}

int safeAtoi(char *str) 
{
    trim(str);
    if(strlen(str)==0){
	    return -1;
	}
    for(int i=0;i<(int)strlen(str);i++) {
        if(!isdigit((unsigned char)str[i])){
		    return -1;
		}
    }
    return atoi(str);
}

int isValidDate(char date[])
{
    if (strlen(date) != 10)
    {
        return 0;
    }
    if (date[2] != '/' || date[5] != '/')
    {
        return 0;
    }
    for (int i = 0; i < 10; i++)
    {
        if (i == 2 || i == 5)
        {
            continue;
        }

        if (!isdigit((unsigned char)date[i]))
        {
            return 0;
        }
    }
    int day = (date[0] - '0') * 10 + (date[1] - '0');
    int month = (date[3] - '0') * 10 + (date[4] - '0');
    int year = (date[6] - '0') * 1000 + (date[7] - '0') * 100 + (date[8] - '0') * 10 + (date[9] - '0');
    if (month < 1 || month > 12){
        return 0;
    }
    if (day < 1){
        return 0;
    }
    int maxDay = 31;
    if (month == 4 || month == 6 || month == 9 || month == 11){
        maxDay = 30;
    }else if (month == 2){
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
            maxDay = 29;
        }else{
            maxDay = 28;
        }
    }
    if (day > maxDay){
        return 0;
    }
    return 1;
}

int isValidPhone(char *phone) 
{
    if(isEmptyString(phone)) { return 0; }
    for(int i=0;i<(int)strlen(phone);i++) 
    {
        if(!isdigit((unsigned char)phone[i])) { return 0; }
    }
    return 1;
}

int isBeforeDate(char date1[], char date2[]) 
{
    int d1=(date1[0]-'0')*10+(date1[1]-'0');
    int m1=(date1[3]-'0')*10+(date1[4]-'0');
    int y1=(date1[6]-'0')*1000+(date1[7]-'0')*100+(date1[8]-'0')*10+(date1[9]-'0');
    int d2=(date2[0]-'0')*10+(date2[1]-'0');
    int m2=(date2[3]-'0')*10+(date2[4]-'0');
    int y2=(date2[6]-'0')*1000+(date2[7]-'0')*100+(date2[8]-'0')*10+(date2[9]-'0');
    if(y1!=y2) {
	    return y1<y2;
	}
    if(m1!=m2) {
	    return m1<m2;
	}
    return d1<d2;
}
void addTrip() 
{
    if(tripCount>=100) 
    {
        printf("==> \"Danh sach da day!\"\n");
        return;
    }
    struct Trip t;
    char temp[50]; 
    int seats;

    t.tripId[0]=0;
    t.departure.name[0]=0;
    t.departure.address[0]=0;
    t.destination.name[0]=0;
    t.destination.address[0]=0;
    t.date[0]=0;
    do 
    {
        printf("Nhap ma chuyen xe: "); 
        fflush(stdin);
        fgets(t.tripId,sizeof(t.tripId),stdin); 
        trim(t.tripId);

        if(isEmptyString(t.tripId)) 
        {
            printf("==> \"Khong duoc de trong!\"\n");
            continue;
        }

        int duplicate=0;
        for(int i=0;i<tripCount;i++) 
        {
            if(strcmp(trips[i].tripId,t.tripId)==0) { duplicate=1; }
        }

        if(duplicate) 
        {
            printf("==> \"Ma da ton tai!\"\n");
            continue;
        }

        break;
    } while(1);
    do 
    {
        printf("Nhap ten diem khoi hanh: "); 
        fgets(t.departure.name,sizeof(t.departure.name),stdin); 
        trim(t.departure.name);
        fflush(stdin);
        if(!isEmptyString(t.departure.name)) {
		    break;
		} else {
		    printf("==> \"Khong duoc de trong!\"\n");
		}
    } while(1);
    do 
    {
        printf("Nhap dia chi diem khoi hanh: "); 
        fgets(t.departure.address,sizeof(t.departure.address),stdin); 
        trim(t.departure.address);
        fflush(stdin);
        if(!isEmptyString(t.departure.address)) {
		    break;
		} else {
		    printf("==> \"Khong duoc de trong!\"\n");
		}
    } while(1);
    do 
    {
        printf("Nhap ten diem den: "); 
        fgets(t.destination.name,sizeof(t.destination.name),stdin); 
        trim(t.destination.name);
        fflush(stdin);
        if(!isEmptyString(t.destination.name)) {
		    break;
		} else { 
		printf("==> \"Khong duoc de trong!\"\n");
		}
    } while(1);
    do 
    {
        printf("Nhap dia chi diem den: "); 
        fgets(t.destination.address,sizeof(t.destination.address),stdin); 
        trim(t.destination.address);
        fflush(stdin);
        if(!isEmptyString(t.destination.address)){
		    break;
		} else {
		    printf("==> \"Khong duoc de trong!\"\n");
		}
    } while(1);
    do 
    {
        printf("Nhap ngay khoi hanh (dd/mm/yyyy): "); 
        fgets(t.date,sizeof(t.date),stdin); 
        trim(t.date);
        fflush(stdin);
        if(!isValidDate(t.date)) 
        {
            printf("==> \"Ngay khong hop le!\"\n");
            continue;
        }
        break;
    } while(1);
    do 
    {
        printf("Nhap tong so ghe (1-200): "); 
        fgets(temp,sizeof(temp),stdin); 
        fflush(stdin);
        seats = safeAtoi(temp);
        if(seats<1 || seats>200) 
        {
            printf("==> \"So ghe khong hop le!\"\n");
            continue;
        }
        t.totalSeats=seats; 
        t.bookedSeats=0; 
        break;
    } while(1);

    trips[tripCount++]=t;
    printf("==> Them chuyen xe thanh cong!\n");
}
void updateTrip() 
{
    if(tripCount==0) 
    {
        printf("==> \"Chua co chuyen xe!\"\n");
        return;
    }

    char id[20]; 
    char temp[50]; 
    int seats;
    int found=0;

    printf("Nhap ma chuyen xe: "); 
    fgets(id,sizeof(id),stdin); 
    trim(id);

    for(int i=0;i<tripCount;i++) 
    {
        if(strcmp(trips[i].tripId,id)==0) 
        {
            found=1; 
            printf("==> Dang cap nhat %s\n",id);

            printf("Nhap ten khoi hanh moi (Enter de bo qua): "); 
            fgets(temp,sizeof(temp),stdin); 
            trim(temp);
            fflush(stdin);
            if(!isEmptyString(temp)) {
			    strcpy(trips[i].departure.name,temp);
			}

            printf("Nhap dia chi khoi hanh moi (Enter de bo qua): "); 
            fgets(temp,sizeof(temp),stdin); 
            trim(temp);
            fflush(stdin);
            if(!isEmptyString(temp)) {
			    strcpy(trips[i].departure.address,temp);
			}

            printf("Nhap ten diem den moi (Enter de bo qua): "); 
            fgets(temp,sizeof(temp),stdin); 
            trim(temp);
            fflush(stdin);
            if(!isEmptyString(temp)) {
			    strcpy(trips[i].destination.name,temp);
			}

            printf("Nhap dia chi diem den moi (Enter de bo qua): "); 
            fgets(temp,sizeof(temp),stdin); 
            trim(temp);
            fflush(stdin);
            if(!isEmptyString(temp)) {
			    strcpy(trips[i].destination.address,temp);
			}

            do 
            {
                printf("Nhap ngay moi (dd/mm/yyyy) (Enter de bo qua): "); 
                fgets(temp,sizeof(temp),stdin); 
                trim(temp);
                fflush(stdin);
                if(isEmptyString(temp)) {
				    break;
				}
                if(!isValidDate(temp)) 
                {
                    printf("==> \"Ngay khong hop le!\"\n");
                    continue;
                }
                strcpy(trips[i].date,temp); 
                break;
            } while(1);

            do 
            {
                printf("Nhap tong so ghe moi (0 de bo qua): "); 
                fgets(temp,sizeof(temp),stdin); 
                trim(temp);
                fflush(stdin);
                if(isEmptyString(temp)) {
				    break;
				}
                seats = safeAtoi(temp);
                if(seats < trips[i].bookedSeats || seats > 200) 
                {
                    printf("==> \"So ghe khong hop le!\"\n"); 
                    continue;
                }
                trips[i].totalSeats=seats; 
                break;
            } while(1);

            printf("==> Cap nhat thanh cong!\n"); 
            break;
        }
    }

    if(!found) 
    {
        printf("==> \"Khong tim thay chuyen xe!\"\n");
    }
}
void bookTicket() 
{
    if(tripCount==0) 
    {
        printf("==> \"Chua co chuyen xe nao!\"\n");
        return;
    }

    char tripId[20]; 
    int foundTripIndex=-1;
    do 
    {
        printf("Nhap ma chuyen xe: "); 
        fgets(tripId,sizeof(tripId),stdin); 
        trim(tripId);
        fflush(stdin);
        if(isEmptyString(tripId)) 
        {
            printf("==> \"Chua nhap ma!\"\n"); 
            continue;
        }

        foundTripIndex=-1;
        for(int i=0;i<tripCount;i++) 
        {
            if(strcmp(trips[i].tripId,tripId)==0) 
            {
                foundTripIndex=i; 
                break;
            }
        }

        if(foundTripIndex==-1) 
        {
            printf("==> \"Khong tim thay ma!\"\n"); 
            continue;
        }

        break;
    } while(1);

    struct Passenger p; 
    char temp[50];
    do 
    {
        printf("Nhap ten khach hang: "); 
        fgets(p.name,sizeof(p.name),stdin); 
        trim(p.name); 
        fflush(stdin);
        if(!isEmptyString(p.name)) break;
        else printf("==> \"Khong duoc de trong!\"\n");
    } while(1);

    do 
    {
        printf("Nhap so dien thoai: "); 
        fgets(p.phone,sizeof(p.phone),stdin); 
        trim(p.phone); 
        fflush(stdin);
        if(isValidPhone(p.phone)) break;
        else printf("==> \"SDT khong hop le!\"\n");
    } while(1);
    char bookingDate[20];
    do 
    {
        printf("Nhap ngay dat ve (dd/mm/yyyy): "); 
        fgets(bookingDate,sizeof(bookingDate),stdin); 
        trim(bookingDate);
        fflush(stdin);
        if(!isValidDate(bookingDate)) 
        {
            printf("==> \"Ngay khong hop le!\"\n"); 
            continue;
        }
        if(!isBeforeDate(bookingDate,trips[foundTripIndex].date)) 
        {
            printf("==> \"Ngay dat ve phai truoc ngay khoi hanh (%s)!\"\n",trips[foundTripIndex].date); 
            continue;
        }
        break;
    } while(1);
    char ticketId[20];
    do
    {
        printf("Nhap ma ve: ");
        fgets(ticketId, sizeof(ticketId), stdin);
        trim(ticketId);
        fflush(stdin);

        if(isEmptyString(ticketId))
        {
            printf("==> \"Ma ve khong duoc de trong!\"\n");
            continue;
        }

        int exists = 0;
        for(int i=0;i<ticketCount;i++)
        {
            if(strcmp(tickets[i].ticketId,ticketId)==0)
            {
                exists = 1;
                break;
            }
        }

        if(exists)
        {
            printf("==> \"Ma ve da ton tai! Vui long nhap ma khac!\"\n");
            continue;
        }

        break;
    } while(1);
    int seatNumber; 
    int remaining = trips[foundTripIndex].totalSeats - trips[foundTripIndex].bookedSeats;
    do 
    {
        printf("Nhap so ghe can dat (con lai %d): ", remaining); 
        fgets(temp,sizeof(temp),stdin); 
        seatNumber = safeAtoi(temp);
        fflush(stdin);

        if(seatNumber < 1 || seatNumber > trips[foundTripIndex].totalSeats) 
        {
            printf("==> \"So ghe khong hop le!\"\n"); 
            continue;
        }
        int alreadyBooked = 0;
        for(int i=0; i<ticketCount; i++)
        {
            if(strcmp(tickets[i].tripId, trips[foundTripIndex].tripId) == 0 &&
               tickets[i].seatNumber == seatNumber)
            {
                alreadyBooked = 1;
                break;
            }
        }
        if(alreadyBooked) 
        {
            printf("==> \"Ghe da duoc dat!\"\n");
            continue;
        }

        break;
    } while(1);
    double price; 
    do 
    {
        printf("Nhap gia ve: "); 
        fgets(temp,sizeof(temp),stdin); 
        price = atof(temp); 
        fflush(stdin);
        if(price > 0) break;
        else printf("==> \"Gia ve phai lon hon 0!\"\n");
    } while(1);
    int paymentStatus; 
    do 
    {
        printf("Trang thai thanh toan (0: chua tra, 1: da tra): "); 
        fgets(temp,sizeof(temp),stdin); 
        paymentStatus = safeAtoi(temp);
        if(paymentStatus==0 || paymentStatus==1) break;
        else printf("==> \"Trang thai khong hop le!\"\n");
    } while(1);
    struct Ticket t;
    strcpy(t.ticketId, ticketId);
    strcpy(t.tripId,trips[foundTripIndex].tripId);
    t.passenger = p;
    t.seatNumber = seatNumber;
    t.price = price;
    t.paymentStatus = paymentStatus;
    strcpy(t.date, bookingDate);

    tickets[ticketCount++] = t;
    trips[foundTripIndex].bookedSeats++;

    printf("==> Dat ve thanh cong! Ma ve: %s\n", t.ticketId);
}
void checkTicketStatus() 
{
    if(ticketCount == 0) 
    {
        printf("==> \"Chua co ve nao duoc dat!\"\n");
        return;
    }

    char ticketId[20];
    int found = -1;
    do 
    {
        printf("Nhap ma ve: ");
        fgets(ticketId, sizeof(ticketId), stdin);
        trim(ticketId);
        fflush(stdin);

        if(isEmptyString(ticketId)) 
        {
            printf("==> \"Ma ve khong duoc de trong!\"\n");
            continue;
        }

        found = -1;
        for(int i = 0; i < ticketCount; i++) 
        {
            if(strcmp(tickets[i].ticketId, ticketId) == 0) 
            {
                found = i;
                break;
            }
        }

        if(found == -1) 
        {
            printf("==> \"Khong tim thay ve!\"\n");
            continue;
        }

        break;
    } while(1);

    struct Ticket t = tickets[found];
    struct Trip trip;
    int tripFound = 0;

    for(int i = 0; i < tripCount; i++) 
    {
        if(strcmp(trips[i].tripId, t.tripId) == 0) 
        {
            trip = trips[i];
            tripFound = 1;
            break;
        }
    }

    printf("\n=== THONG TIN VE ===\n");
    printf("Ten hanh khach: %s\n", t.passenger.name);
    printf("So dien thoai: %s\n", t.passenger.phone);

    if(tripFound) 
    {
        printf("Chuyen xe: %s - %s\n", trip.departure.name, trip.destination.name);
        printf("Dia chi di: %s\n", trip.departure.address);
        printf("Dia chi den: %s\n", trip.destination.address);
        printf("Ngay khoi hanh: %s\n", trip.date);
    } 
    else 
    {
        printf("Chuyen xe: Khong tim thay thong tin chuyen xe!\n");
    }

    printf("So ghe: %d\n", t.seatNumber);
    printf("Gia ve: %.2lf\n", t.price);
    printf("Trang thai thanh toan: %s\n", t.paymentStatus == 1 ? "Da thanh toan" : "Chua thanh toan");
}
void listTrips() {
    if(tripCount == 0) {
        printf("==> \"Khong co chuyen xe de hien thi\"\n");
        return;
    }
    int pageSize = 10;
    int pageNumber = 1;
    char input[20];
    printf("Nhap so luong chuyen xe tren mot trang (Enter de mac dinh 10): ");
    fgets(input,sizeof(input),stdin);
    trim(input);
    if(!isEmptyString(input))
    {
        int tmp = safeAtoi(input);
        if(tmp > 0)
            pageSize = tmp;
        else
            printf("==> \"So luong tren trang khong hop le, su dung mac dinh 10\"\n");
    }
    int totalPages = (tripCount + pageSize - 1) / pageSize;
    printf("Nhap trang muon xem (Enter de mac dinh 1): ");
    fgets(input,sizeof(input),stdin);
    trim(input);
    if(!isEmptyString(input))
    {
        int tmp = safeAtoi(input);
        
        
        if(tmp > 0 && tmp <= totalPages)
            pageNumber = tmp;
        else
            printf("==> \"So trang khong hop le, su dung trang 1\"\n");
    }
    char nav[10];
    int exitFlag = 0;
    int startIndex = (pageNumber - 1) * pageSize;
    int endIndex = startIndex + pageSize;
    if(endIndex > tripCount) endIndex = tripCount;
    printf("\n================================ DANH SACH CHUYEN XE ================================\n");
    printf("%-10s | %-15s | %-15s | %-12s | %-5s | %-5s\n",
           "Ma", "Diem di", "Diem den", "Ngay di", "Ghe", "Da dat");
    printf("--------------------------------------------------------------------------------------\n");
    for(int i = startIndex; i < endIndex; i++){
        printf("%-10s | %-15s | %-15s | %-12s | %-5d | %-5d\n",
            trips[i].tripId,
            trips[i].departure.name,
            trips[i].destination.name,
            trips[i].date,
            trips[i].totalSeats,
            trips[i].bookedSeats);
    }
    printf("======================================================================================\n");
    printf("Trang %d / %d\n", pageNumber, totalPages);
    while(!exitFlag){
        printf("\nNhap lenh (n = next, p = prev, e = exit): ");
        fgets(nav, sizeof(nav), stdin);
        trim(nav);
        if(strcmp(nav,"n")==0){
            if(pageNumber < totalPages){
                pageNumber++;
                startIndex = (pageNumber - 1) * pageSize;
                endIndex = startIndex + pageSize;
                if(endIndex > tripCount) endIndex = tripCount;
                printf("\n================================ DANH SACH CHUYEN XE ================================\n");
                printf("%-10s | %-15s | %-15s | %-12s | %-5s | %-5s\n",
                       "Ma", "Diem di", "Diem den", "Ngay di", "Ghe", "Da dat");
                printf("--------------------------------------------------------------------------------------\n");
                for(int i = startIndex; i < endIndex; i++){
                    printf("%-10s | %-15s | %-15s | %-12s | %-5d | %-5d\n",
                        trips[i].tripId,
                        trips[i].departure.name,
                        trips[i].destination.name,
                        trips[i].date,
                        trips[i].totalSeats,
                        trips[i].bookedSeats);
                }
                printf("======================================================================================\n");
                printf("Trang %d / %d\n", pageNumber, totalPages);
            }else{
                printf("==> \"Dang o trang cuoi!\"\n");
            }
        }else if(strcmp(nav,"p")==0){
            if(pageNumber > 1){
                pageNumber--;
                startIndex = (pageNumber - 1) * pageSize;
                endIndex = startIndex + pageSize;
                if(endIndex > tripCount) endIndex = tripCount;
                printf("\n================================ DANH SACH CHUYEN XE ================================\n");
                printf("%-10s | %-15s | %-15s | %-12s | %-5s | %-5s\n",
                       "Ma", "Diem di", "Diem den", "Ngay di", "Ghe", "Da dat");
                printf("--------------------------------------------------------------------------------------\n");
                for(int i = startIndex; i < endIndex; i++){
                    printf("%-10s | %-15s | %-15s | %-12s | %-5d | %-5d\n",
                        trips[i].tripId,
                        trips[i].departure.name,
                        trips[i].destination.name,
                        trips[i].date,
                        trips[i].totalSeats,
                        trips[i].bookedSeats);
                }
                printf("======================================================================================\n");
                printf("Trang %d / %d\n", pageNumber, totalPages);
            }else{
                printf("==> \"Dang o trang dau!\"\n");
            }
        }else if(strcmp(nav,"e")==0){
            exitFlag = 1;
        }else{
            printf("==> \"Lenh khong hop le!\"\n");
        }
    }
    
}

void payTicket(struct Ticket tickets[], int ticketCount)
{
    if (ticketCount == 0)
    {
        printf("==> \"Chua co ve nao!\"\n");
        return;
    }

    char ticketId[20];
    int found = -1;
    do
    {
        printf("Nhap ma ve can thanh toan: ");
        fgets(ticketId, sizeof(ticketId), stdin);
        trim(ticketId);
        fflush(stdin);

        if (isEmptyString(ticketId))
        {
            printf("==> \"Ma ve khong duoc de trong!\"\n");
            continue;
        }

        found = -1;
        for (int i = 0; i < ticketCount; i++)
        {
            if (strcmp(tickets[i].ticketId, ticketId) == 0)
            {
                found = i;
                break;
            }
        }

        if (found == -1)
        {
            printf("==> \"Khong tim thay ve!\"\n");
            continue;
        }

        break;
    } while (1);
    if (tickets[found].paymentStatus == 1)
    {
        printf("==> \"Ve nay da duoc thanh toan truoc do!\"\n");
        return;
    }
    char confirm[10];
    do
    {
        printf("Ban co chac muon thanh toan ve %s? (y/n): ", ticketId);
        fgets(confirm, sizeof(confirm), stdin);
        trim(confirm);
        fflush(stdin);

        if (strcmp(confirm, "y") == 0 || strcmp(confirm, "Y") == 0)
        {
            tickets[found].paymentStatus = 1;
            printf("==> Thanh toan thanh cong cho ve %s!\n", ticketId);
            return;
        }
        else if (strcmp(confirm, "n") == 0 || strcmp(confirm, "N") == 0)
        {
            printf("==> Huy thanh toan!\n");
            return;
        }
        else
        {
            printf("==> \"Lua chon khong hop le!\"\n");
        }
    } while (1);
}
void lockCancelTicket()
{
    if(ticketCount == 0)
    {
        printf("==> \"Chua co ve nao!\"\n");
        return;
    }

    char ticketId[20];
    int found = -1;
    do
    {
        printf("Nhap ma ve: ");
        fgets(ticketId, sizeof(ticketId), s
		tdin);
        trim(ticketId);

        if(isEmptyString(ticketId))
        {
            printf("==> \"Ma ve khong duoc de trong!\"\n");
            continue;
        }

        found = -1;
        for(int i = 0; i < ticketCount; i++)
        {
            if(strcmp(tickets[i].ticketId, ticketId) == 0)
            {
                found = i;
                break;
            }
        }

        if(found == -1)
        {
            printf("==> \"Khong tim thay ve\"\n");
            return;
        }

        break;
    } while(1);

    if(tickets[found].seatNumber == -1 && tickets[found].price == -1)
    {
        printf("==> \"Ve da bi vo hieu hoa\"\n");
        return;
    }

    int action;
    do
    {
        char temp[10];
        printf("Chon hanh dong (1 = Khoa ve, 2 = Huy ve): ");
        fgets(temp,sizeof(temp),stdin);
        trim(temp);
        action = safeAtoi(temp);
        if(action != 1 && action != 2)
        {
            printf("==> \"Lua chon khong hop le!\"\n");
            continue;
        }
        break;
    } while(1);
    int tripIndex = -1;
    for(int i = 0; i < tripCount; i++)
    {
        if(strcmp(trips[i].tripId, tickets[found].tripId) == 0)
        {
            tripIndex = i;
            break;
        }
    }

    if(action == 1)
    {
        tickets[found].seatNumber = -1;
        tickets[found].price = -1;
        printf("==> \"Khoa ve thanh cong\"\n");
    }
    else if(action == 2)
    {
        if(tickets[found].paymentStatus == 1)
        {
            printf("==> \"Khong the huy vi ve da thanh toan\"\n");
            return;
        }
        if(tripIndex != -1 && trips[tripIndex].bookedSeats > 0)
        {
            trips[tripIndex].bookedSeats--;
        }

        for(int i = found; i < ticketCount - 1; i++)
        {
            tickets[i] = tickets[i + 1];
        }
        ticketCount--;


        printf("==> \"Huy ve thanh cong\"\n");
    }
}
void revenueReport()
{
    if(ticketCount == 0)
    {
        printf("==> \"Khong co du lieu de bao cao\"\n");
        return;
    }

    char input[20];
    int type;
    do
    {
        printf("Chon kieu bao cao:\n");
        printf("1 = Tong doanh thu\n");
        printf("2 = Thong ke theo chuyen xe\n");
        printf("3 = Thong ke theo khoang thoi gian\n");
        printf("Nhap lua chon: ");
        fgets(input,sizeof(input),stdin);
        trim(input);
        type = safeAtoi(input);
        if(type < 1 || type > 3)
        {
            printf("==> \"Loai bao cao khong hop le\"\n");
            continue;
        }
        break;
    } while(1);

    char fromDate[20] = "";
    char toDate[20] = "";
    if(type == 3)
    {
        do
        {
            printf("Nhap ngay bat dau (dd/mm/yyyy) (Enter de bo qua): ");
            fgets(fromDate,sizeof(fromDate),stdin);
            trim(fromDate);
            if(isEmptyString(fromDate)) break;
            if(!isValidDate(fromDate))
            {
                printf("==> \"Ngay khong hop le\"\n");
                continue;
            }
            break;
        } while(1);

        do
        {
            printf("Nhap ngay ket thuc (dd/mm/yyyy) (Enter de bo qua): ");
            fgets(toDate,sizeof(toDate),stdin);
            trim(toDate);
            if(isEmptyString(toDate)) break;
            if(!isValidDate(toDate))
            {
                printf("==> \"Ngay khong hop le\"\n");
                continue;
            }
            if(!isEmptyString(fromDate) && isBeforeDate(toDate, fromDate))
            {
                printf("==> \"Ngay ket thuc phai lon hon hoac bang ngay bat dau\"\n");
                continue;
            }
            break;
        } while(1);
    }

    if(type == 1)
    {
        double totalRevenue = 0;
        int totalPaid = 0;
        for(int i=0;i<ticketCount;i++)
        {
            if(tickets[i].paymentStatus == 1)
            {
                totalRevenue += tickets[i].price;
                totalPaid++;
            }
        }
        printf("\n=== BAO CAO TONG DOANH THU ===\n");
        printf("Tong doanh thu: %.0lf VND\n", totalRevenue);
        printf("Tong ve da thanh toan: %d\n", totalPaid);
    }else if(type == 2){
        printf("\n=== BAO CAO THEO CHUYEN XE ===\n");
        printf("%-8s | %-10s | %-15s | %-12s | %s\n","tripId","Tong ve","Da thanh toan","Con hieu luc","Doanh thu");
        printf("------------------------------------------------------------\n");
        for(int i=0;i<tripCount;i++){
            int t_total = 0;
            int t_paid = 0;
            int t_valid = 0;
            double t_revenue = 0;
            for(int j=0;j<ticketCount;j++)
            {
                if(strcmp(tickets[j].tripId,trips[i].tripId)==0)
                {
                    t_total++;
                    if(tickets[j].paymentStatus == 1)
                    {
                        t_paid++;
                        t_revenue += tickets[j].price;
                    }
                    if(tickets[j].seatNumber != -1) t_valid++;
                    
                }
            }

            printf("%-8s | %-10d | %-15d | %-12d | %.0lf\n",
                   trips[i].tripId,t_total,t_paid,t_valid,t_revenue);
        }
    }
    else if(type == 3)
    {
        double totalRevenue = 0;
        int totalPaid = 0;
        int totalTickets = 0;
        int totalValid = 0;

        for(int i=0;i<ticketCount;i++)
        {
            int include = 1;
            if(!isEmptyString(fromDate) && isBeforeDate(tickets[i].date, fromDate))
                include = 0;
            if(!isEmptyString(toDate) && isBeforeDate(toDate, tickets[i].date))
                include = 0;

            if(include)
            {
                totalTickets++;
                if(tickets[i].paymentStatus == 1)
                {
                    totalPaid++;
                    totalRevenue += tickets[i].price;
                }
                if(tickets[i].seatNumber != -1) totalValid++;
            }
        }

        printf("\n=== BAO CAO THEO KHOANG THOI GIAN ===\n");
        printf("Tong ve trong khoang thoi gian: %d\n", totalTickets);
        printf("Tong doanh thu: %.0lf VND\n", totalRevenue);
        printf("Tong ve da thanh toan: %d\n", totalPaid);
        printf("Tong ve con hieu luc: %d\n", totalValid);
    }
}

