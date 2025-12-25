// Nhập 5 số nguyên, in tổng.
//=>
for (int i = 0; i < 5; i++)
{
    scanf("%d", &n);
    sum += n; 
}

// Tìm giá trị lớn nhất trong mảng.
//=>
for (int i = 1; i < n; i++)
{
    if (arr[i] > max)
    {
        max = arr[i]; 
    }
}

// Đếm số chẵn và lẻ trong mảng.
//=>
for (int i = 0; i < n; i++)
{
    if (arr[i] % 2 == 0)
    {
        even_count++;
    }
    else
    {
        odd_count++;
    }
}

// Đảo ngược mảng.
//=>
for (int i = 0; i < n / 2; i++)
{
    temp = arr[i];
    arr[i] = arr[n - 1 - i];
    arr[n - 1 - i] = temp;
}

// Tìm phần tử lớn nhất và vị trí của nó.
//=>
for (int i = 1; i < n; i++)
{
    if (arr[i] > max_val)
    {
        max_val = arr[i]; 
        max_idx = i;      
    }
}

// Kiểm tra giá trị x có trong mảng không.
//=>
for (int i = 0; i < n; i++)
{
    if (arr[i] == x)
    {
        found = 1; 
        printf("Tim thay %d tai vi tri (index): %d\n", x, i);
        break; 
    }
}

// Tính trung bình cộng các phần tử.
//=>
for (int i = 0; i < n; i++)
{
    sum += arr[i];
}
double avg = (double)sum / n;

// Gộp hai mảng A và B thành C.
//=>

int nC = nA + nB;
int C[nC];
for (int i = 0; i < nA; i++)
{
    C[i] = A[i];
}
for (int i = 0; i < nB; i++)
{
    C[nA + i] = B[i];
}

// Sắp xếp mảng tăng dần.
//=>
for (int i = 0; i < n - 1; i++)
{
    for (int j = 0; j < n - i - 1; j++)
    {
        if (arr[j] > arr[j + 1])
        {
            temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
        }
    }
}

// Xóa phần tử tại vị trí k.
//=>
if (k < 0 || k >= n)
{
    printf("Vi tri k khong hop le!\n");
}
else
{
    for (int i = k; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--;
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

// Chèn phần tử vào vị trí bất kỳ.
//=>
if (n >= MAX_SIZE)
{
    printf("Mang da day, khong the chen!\n");
}
else if (k < 0 || k > n)
{
    printf("Vi tri chen khong hop le!\n");
}
else
{
    for (int i = n; i > k; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[k] = val;
    n++;
    printf("Mang sau khi chen: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

// Tìm phần tử xuất hiện nhiều nhất.
//=>
for (int i = 0; i < n; i++)
{
    int count = 0;
    for (int j = 0; j < n; j++)
    {
        if (arr[j] == arr[i])
        {
            count++;
        }
    }
    if (count > max_count)
    {
        max_count = count;
        max_val = arr[i];
    }
}

// Loại bỏ phần tử trùng lặp.
//=>
for (int i = 0; i < n; i++)
{
    int exists = 0;
    for (int j = 0; j < m; j++)
    {
        if (arr[i] == unique_arr[j])
        {
            exists = 1;
            break;      
        }
    }
    if (exists == 0)
    {
        unique_arr[m] = arr[i];
        m++; 
    }
}

// Đảo thứ tự từng nhóm 3 phần tử.
//=>
for (int i = 0; i < n; i += k)
{
    int left = i;
    int right = (i + k - 1 < n) ? (i + k - 1) : (n - 1);
    while (left < right)
    {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

// Tính tổng phần tử ở vị trí chẵn.
//=>
for (int i = 0; i < n; i++)
{
    if (i % 2 == 0)
    {
        sum += arr[i];
        printf("Cong phan tu tai index %d: %d\n", i, arr[i]);
    }
}

// Nhập ma trận 3x3, tính tổng đường chéo chính.
//=>
printf("Nhap cac phan tu cho ma tran 3x3:\n");
for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
        printf("Nhap arr[%d][%d]: ", i, j);
        scanf("%d", &arr[i][j]);
    }
}
for (int i = 0; i < 3; i++)
{
    sum += arr[i][i]; 
}
printf("\nMa tran vua nhap:\n");
for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
        printf("%d\t", arr[i][j]);
    }
    printf("\n");
}

// Tính tổng đường chéo phụ ma trận 3x3.
//=>
for (int i = 0; i < n; i++)
{
    sum += arr[i][n - 1 - i];
    printf("Cong phan tu arr[%d][%d] = %d\n", i, n - 1 - i, arr[i][n - 1 - i]);
}

// Kiểm tra ma trận đối xứng.
//=>
int is_symmetric = 1;
for (int i = 0; i < n; i++)
{
    for (int j = 0; j < i; j++)
    {
        if (arr[i][j] != arr[j][i])
        {
            is_symmetric = 0;
            break;
        }
    }
    if (is_symmetric == 0)
    {
        break;
    }
}

// Cộng hai ma trận 3x3.
//=>
int arrA[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}};
int arrB[3][3] = {
    {10, 20, 30},
    {40, 50, 60},
    {70, 80, 90}};
int arrC[3][3];
for (int i = 0; i < 3; i++)
{ 
    for (int j = 0; j < 3; j++)
    { 
        arrC[i][j] = arrA[i][j] + arrB[i][j];
    }
}
printf("Ma tran tong C (A + B):\n");
for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
        printf("%d\t", arrC[i][j]); 
    }
    printf("\n"); 
}

// Nhân hai ma trận 3x3.
//=>
for (int i = 0; i < 3; i++)
{ 
    for (int j = 0; j < 3; j++)
    { 
        C[i][j] = 0; 
        for (int k = 0; k < 3; k++)
        {
            C[i][j] += A[i][k] * B[k][j];
        }
    }
}