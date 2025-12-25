//Đoạn mã sau có vấn đề gì trong đoạn mã sau không?
void myfunction(char *q) {
    memcpy(q, ""hello"", 5); 
}

int main(void) {
    char *p;
    myfunction(p);
    return 0;
}
//=> 

//Hàm hoạt động ra sao? Các biến được cấp phát ở đâu?
int a;
char *b;
const char c[20] = ""I am a string"";

void func(char d, int c_param, char *f) {
    int g = 0;
    static int h = 2;
    char *i = NULL;
    i = (char *)malloc(20);
    if (i != NULL) {
        free(i);
    }
}
//a và b được cấp phát và lưu trữ ở đâu?
void main(void) {
    char a[4] = ""foo"";
    char *b = ""bar"";
}
//Đoạn mã sau có vấn đề gì không? Với RAM = 2000 byte?
void myfunction() {
    char *q;
    for (int i = 0; i < 1000; i++) {
        q = (char *)malloc(8);
        if (q != NULL) {
            memcpy(q, ""hello"", 6);
        }
    }
}
//Đoạn mã sau có vấn đề gì không? Làm sao để in ra "hello"?
void myfunction(char *q) {
    q = (char *)malloc(8);
    if (q) {
        memcpy(q, ""hello"", 6);
    }
}

void main(void) {
    char *p = NULL;
    myfunction(p);
}


//Các biến sau được lưu ở đâu?
int a = 5;
int d;
char b[6] = ""hello"";
const int c = 4;

void myfunction(void)
{
    static int g = 5;
    const int h = 6;
    char i;
}
//Đoạn mã sau có vấn đề gì không?
void main(void) {
    char array[20];
    for (int i = 0; i < 20; i++) {
        array[i] = i;
    }

    int *p = (int *)array;
    p++;
    p++;
    printf(""Value at p: 0x%x\n"", *p);
}
//Có vấn đề gì với hàm copy sau?
int copy(char *scr, char *dst, unsigned int size) {
    char *s1;
    while (size--) {
        *s1++ = *scr++;
        *dst++ = *s1;
    }
    return 0;
}
//Đoạn mã sau có vấn đề gì không?
void func(void) {
    char *p = malloc(10);
    strcpy(p, ""Embedded"");
}
//Đoạn mã sau có hợp lệ không?
void test(void) {
    char *str = ""Hello"";
    str[0] = 'h';
}
//Các biến a, b, c, d được lưu ở đâu trong bộ nhớ?
int a = 10;
const int b = 5;
static int c = 3;
int func(void) {
    int d = 2;
    return a + b + c + d;
}
//Đoạn mã sau có vấn đề gì?
void recursion(int x) {
    int a[100];
    recursion(x + 1);
}
//Đoạn mã sau có in ra đúng giá trị ban đầu không? Tại sao?
int main(void) {
    int a = 0x12345678;
    char *p = (char *)&a;
    p[0] = 0xAA;
    printf(""a = 0x%x\n"", a);
}
//Đoạn mã sau có vấn đề gì?
char *getString(void) {
    char str[] = ""hello"";
    return str;
}
int main(void) {
    char *s = getString();
    printf(""%s\n"", s);
}