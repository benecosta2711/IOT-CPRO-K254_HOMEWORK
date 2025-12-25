// 1. Bật bit thứ n của x
x |= (1 << n);

// 2. Tắt bit thứ n của x
x &= ~(1 << n);

// 3. Đảo bit thứ n của x
x ^= (1 << n);

// 4. Kiểm tra bit thứ n có bật không (kết quả 1 là có, 0 là không)
int is_set = (x >> n) & 1;

// 5. Hoán đổi a và b không dùng biến tạm
a ^= b; b ^= a; a ^= b;

// 6. Kiểm tra n có phải lũy thừa của 2 không (trả về 1 là đúng)
int is_pow2 = n && !(n & (n - 1));

// 7. Kiểm tra n là lẻ (trả về 1) hay chẵn (trả về 0)
int is_odd = n & 1;

// 8. Lấy bù 2 (two’s complement) của n
int comp2 = ~n + 1;

// 9. Kiểm tra a có bằng b không mà không dùng == (trả về 1 là bằng)
int is_equal = !(a ^ b);

// 10. Tìm vị trí MSB (cho số 32-bit, dùng builtin của GCC/Clang)
int msb_pos = 31 - __builtin_clz(n);

// 11. Tìm vị trí LSB (dùng builtin của GCC/Clang)
int lsb_pos = __builtin_ctz(n);

// 12. Tắt bit 1 ở ngoài cùng bên phải của n (thường dùng để đếm bit)
n &= (n - 1);

// 13. Cô lập bit 1 ở ngoài cùng bên phải của n (giữ lại bit đó, các bit khác về 0)
int isolated = n & (-n);

// 14. Kiểm tra n có phải bội của 8 không (trả về 1 là đúng)
int is_div8 = !(n & 7);