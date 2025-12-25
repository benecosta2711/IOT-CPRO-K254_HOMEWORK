#include "stdio.h"  


//Chương trình sau có hoạt động không? Nếu không, vấn đề là gì?
int month = 5;
if(month = 1) {
    printf(""January"");
} else {
    printf(""Not January"");
}
//=>Chương trình code trên không sai khi chạy nhưng không đúng nếu để phép so sánh trong câu lệnh if

//Viết lại hàm strcpy
void strcpy(char *des, const char *src) {
    while (*src) {
        *des++ = *src++;
    }
    *des = '\0';
}
//=> viết lại 
char *my_strcpy(char *des, const char *src) {
    char *start = des; // Lưu lại địa chỉ đầu để return
    
    // Copy từng ký tự, bao gồm cả ký tự '\0' cuối cùng
    while ((*des++ = *src++)); 
    
    return start;
}

//Chương trình sau sẽ in ra gì?
unsigned char c;
for (c = 0; c < 999; c++) {
    printf(""%d "", c);
}
//=>Vòng lặp sẽ luôn được lặp từ 0-255 liên tục 

//Hàm sau làm gì? Có vấn đề gì không?
int divide(int a, int b)
{
    return b / a;
}
//=>Hàm thiếu điều kiện giá trị a khác không, dễ bị tràn số, và có thể hiểu lần về truyền giá trị trong hàm 

//Chương trình sau in ra gì?
int i = 10;
while (i) {
    printf(""%d"", --i);
}
printf(""\n"");
//=>hàm in ra giá trị 10987654321




//Chương trình sau sẽ in ra gì?
unsigned int x;
for (x = 10; x >= 0; x--) {
    printf(""%u "", x);
}
//=>Chương trình tạo ra vòng lặp liên tục từ 10 - 0 4294967295 4294967294 ....

//Có vấn đề gì với hàm sau?
unsigned char Add(unsigned char a, unsigned char b) {
    return (a + b);
}
//=>Tràn số dẫn đến sai dữ liệu mà không có cảnh báo