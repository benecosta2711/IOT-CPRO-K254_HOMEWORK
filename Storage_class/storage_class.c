// 1. Kết quả in ra là gì?
// 2. Nếu bỏ từ khóa static, kết quả có khác không?
// 3. Biến count được lưu ở vùng nhớ nào?
void counter(void) {
    static int count = 0;
    count++;
    printf(""%d "", count);
}
int main(void) {
    for (int i = 0; i < 3; i++)
        counter();
    return 0;
}
//=> Kết quả in ra là 1 2 3; Nếu bỏ static kết quả sẽ là 1 1 1; Biến count được lưu trữ trong data segment/Nếu bỏ static thì nó sẽ được lưu trữ trong vùng stack


// 1. Code này có biên dịch được không?
// 2. Nếu không, compiler báo lỗi gì? Tại sao?
int main(void) {
    register int x = 5;
    printf(""%d\n"", x);
    printf(""%p\n"", &x);
    return 0;
}
//=>Không biên dịch được mà bị lỗi ngay 
// Sẽ lỗi do dùng register thì lúc này biến x sẽ được lưu trực tiếp trên thanh ghi thay vì ram nên lệnh toán tử lấy địa chỉ là không thể nên biên dịch sẽ lỗi, nguyên nhân chính là do biến x được lưu trực tiếp trên thanh ghi. 