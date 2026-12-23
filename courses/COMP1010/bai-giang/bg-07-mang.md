# Chương 7: Mảng

*Môn học: Lập trình cơ bản (2026 - 2027) — Giảng viên: Nguyễn Ngọc Phú Tỷ*

## 1. Khái niệm và khai báo mảng

**Mảng** là một tập hợp các phần tử có cùng kiểu dữ liệu, được lưu trữ liên tiếp trong bộ nhớ và được truy cập bằng chỉ số.

- **Khai báo mảng một chiều:**

```cpp
<kiểu dữ liệu> <tên mảng>[<số phần tử>];
```

- **Khai báo mảng hai chiều:**

```cpp
<kiểu dữ liệu> <tên mảng>[<số hàng>][<số cột>];
```

> **Lưu ý:** Mảng có `n` phần tử thì chỉ số sẽ bắt đầu từ `0` đến `n - 1`.

### Ví dụ khai báo mảng một chiều

1. Khai báo mảng `a` kiểu `int` có 10 phần tử (chưa khởi tạo giá trị):

```cpp
int a[10];
```

| Chỉ số | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **`a`** | | | | | | | | | | |

2. Khai báo mảng `a` kiểu `int` có 3 phần tử là `3`, `4` và `5`:

```cpp
int a[] = {3, 4, 5};
```

| Chỉ số | 0 | 1 | 2 |
| :--- | :---: | :---: | :---: |
| **`a`** | 3 | 4 | 5 |

3. Khai báo mảng `a` có 10 phần tử, 3 phần tử đầu tiên là `3`, `4` và `5` (các phần tử còn lại tự động mang giá trị `0`):

```cpp
int a[10] = {3, 4, 5};
```

| Chỉ số | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **`a`** | 3 | 4 | 5 | 0 | 0 | 0 | 0 | 0 | 0 | 0 |

### Ví dụ khai báo mảng hai chiều

Khai báo mảng 2 chiều `a` có 5 hàng và 5 cột:

```cpp
int a[5][5];
```

| Hàng \ Cột | 0 | 1 | 2 | 3 | 4 |
| :---: | :---: | :---: | :---: | :---: | :---: |
| **0** | | | | | |
| **1** | | | | | |
| **2** | | | | | |
| **3** | | | | | |
| **4** | | | | | |

## 2. Truy cập phần tử trong mảng

- **Truy cập mảng một chiều:** `<tên mảng>[<chỉ số>]`
- **Truy cập mảng hai chiều:** `<tên mảng>[<chỉ số hàng>][<chỉ số cột>]`

### Ví dụ đọc giá trị phần tử

```cpp
#include <iostream>
using namespace std;

int main() {
    int a[10] = {3, 4, 5};
    cout << a[0] << endl;
    cout << a[1] << endl;
    cout << a[2] << endl;
    return 0;
}
```

**Output:**

```text
3
4
5
```

### Ví dụ gán giá trị cho phần tử

```cpp
#include <iostream>
using namespace std;

int main() {
    int a[10] = {3, 4, 5};
    a[3] = a[0] + a[1] + a[2];
    cout << a[3];
    return 0;
}
```

**Output:**

```text
12
```

Trạng thái mảng `a` sau khi gán `a[3]`:

| Chỉ số | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **`a`** | 3 | 4 | 5 | 12 | 0 | 0 | 0 | 0 | 0 | 0 |

## 3. Mảng ký tự

**Mảng ký tự** dùng để lưu dãy ký tự giống như kiểu `string`. Mảng `char` là một dãy các ký tự được lưu liền nhau trong bộ nhớ, kết thúc bằng ký tự đặc biệt `'\0'` (null character) để báo hiệu hết chuỗi.

```cpp
char c[10];
```

Khai báo mảng `c` lưu được 9 ký tự từ `c[0]` đến `c[8]`; `c[9]` là vị trí dành cho ký tự `'\0'`.

### Hai cách khai báo mảng ký tự tương đương

```cpp
char c[] = {'H', 'C', 'M', 'U', 'E', '\0'};
```

```cpp
char c[] = "HCMUE";
```

| Chỉ số | 0 | 1 | 2 | 3 | 4 | 5 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| **`c`** | `'H'` | `'C'` | `'M'` | `'U'` | `'E'` | `'\0'` |

## 4. Duyệt mảng và nhập xuất mảng

### Duyệt mảng một chiều

```cpp
int a[n];
for (int i = 0; i < n; i++) {
    // Hành động với a[i]
}
```

Các hành động thường gặp với `a[i]`:
- Nhập mảng: `cin >> a[i];`
- Xuất mảng: `cout << a[i] << ' ';`
- Tính tổng các phần tử trong mảng: `sum += a[i];`
- Tìm phần tử lớn nhất trong mảng: `ans = max(ans, a[i]);`

### Duyệt mảng hai chiều

```cpp
int a[n][m];
for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
        // Hành động với a[i][j]
    }
}
```

### Ví dụ nhập xuất mảng khi biết trước `n`

**Xuất mảng theo thứ tự xuôi:**

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // Nhập số lượng phần tử
    int a[n]; // Khai báo mảng
    for (int i = 0; i < n; i++) {
        cin >> a[i]; // Nhập giá trị cho từng phần tử
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' '; // Xuất giá trị từng phần tử ra màn hình
    }
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `5`<br>`1 2 3 4 5` | `1 2 3 4 5` |

**Xuất mảng theo thứ tự ngược lại:**

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = n - 1; i >= 0; i--) {
        cout << a[i] << ' ';
    }
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `5`<br>`1 2 3 4 5` | `5 4 3 2 1` |

### Ví dụ nhập xuất mảng không biết trước số lượng phần tử

**1. Nhập đến khi hết dữ liệu đầu vào (EOF):**

```cpp
#include <iostream>
using namespace std;

int main() {
    int a[100], n = 0;

    while (cin >> a[n]) {
        n += 1;
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `1 2 3 4 5` | `1 2 3 4 5` |

**2. Nhập đến khi gặp `-1` thì dừng:**

```cpp
#include <iostream>
using namespace std;

int main() {
    int x, a[100], n = 0;

    while (cin >> x && x != -1) {
        a[n] = x;
        n += 1;
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `1 2 3 4 5 6 7 -1 8 9 10` | `1 2 3 4 5 6 7` |

## 5. Sử dụng mảng làm tham số trong hàm

Khi gọi hàm và truyền mảng, thực chất là đang truyền địa chỉ đầu tiên của mảng (tức là truyền tham chiếu kiểu con trỏ).

- Khi truyền mảng vào hàm, chỉ truyền **tên mảng**.
- Cần truyền thêm **số lượng phần tử** vào hàm.
- Khi truyền mảng, bất kỳ thay đổi nào trên mảng trong hàm cũng ảnh hưởng đến mảng gốc.

### Ví dụ 1: Truyền mảng vào hàm xuất

```cpp
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << ' ';
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    xuatMang(a, n);
    return 0;
}
```

### Ví dụ 2: Thay đổi giá trị mảng trong hàm

```cpp
#include <iostream>
using namespace std;

void nhanHai(int a[], int n) {
    for (int i = 0; i < n; i++)
        a[i] *= 2;
}

int main() {
    int a[] = {3, 7, 4, 1, 5};
    // Tổng số byte của mảng chia cho số byte của 1 phần tử cho kết quả là số phần tử của mảng
    int n = sizeof(a) / sizeof(int);

    nhanHai(a, n);
    for (int i = 0; i < n; i++)
        cout << a[i] << ' ';
    return 0;
}
```

**Output:**

```text
6 14 8 2 10
```

## 6. Kỹ thuật dùng mảng phụ

**Kỹ thuật dùng mảng phụ** là một kỹ thuật thường được dùng trong các bài toán về mảng, đếm, tìm kiếm, kiểm tra trùng, v.v.

**Mảng phụ** là một mảng khác được dùng hỗ trợ xử lý mảng chính, thường dùng để:
- Đếm số lần xuất hiện.
- Đánh dấu phần tử đã xuất hiện.
- Lưu trạng thái: đã thăm, đã xử lý, v.v.

### Dạng bài mảng đánh dấu

**Bài toán:** Cho mảng `a[]`, in ra các số không trùng lặp theo thứ tự xuất hiện.

- Duyệt từng phần tử `a[i]`.
- Dùng mảng phụ `mark[]` (khởi tạo toàn `false`) để đánh dấu xem số `a[i]` đã xuất hiện chưa.
- Nếu chưa thì in ra, rồi đánh dấu đã gặp (`mark[a[i]] = true`).
- Nếu rồi thì bỏ qua.

```cpp
for (int i = 0; i < n; i++) {
    if (mark[a[i]] == false) {
        cout << a[i] << ' ';
        mark[a[i]] = true;
    }
}
```

**Minh họa từng bước với `a = {3, 1, 3, 2, 1, 4}`:**

| Bước | `a[i]` | Kiểm tra `mark[a[i]]` | Hành động | Mảng `mark[0..5]` sau bước | Output tích lũy |
| :---: | :---: | :--- | :--- | :--- | :--- |
| Khởi tạo | — | — | — | `[F, F, F, F, F, F]` | *(trống)* |
| `i = 0` | `3` | `mark[3] == false` | In `3`, gán `mark[3] = true` | `[F, F, F, T, F, F]` | `3` |
| `i = 1` | `1` | `mark[1] == false` | In `1`, gán `mark[1] = true` | `[F, T, F, T, F, F]` | `3 1` |
| `i = 2` | `3` | `mark[3] == true` | Bỏ qua | `[F, T, F, T, F, F]` | `3 1` |
| `i = 3` | `2` | `mark[2] == false` | In `2`, gán `mark[2] = true` | `[F, T, T, T, F, F]` | `3 1 2` |
| `i = 4` | `1` | `mark[1] == true` | Bỏ qua | `[F, T, T, T, F, F]` | `3 1 2` |
| `i = 5` | `4` | `mark[4] == false` | In `4`, gán `mark[4] = true` | `[F, T, T, T, T, F]` | `3 1 2 4` |

**Output cuối cùng:**

```text
3 1 2 4
```

### Dạng bài mảng đếm

**Bài toán:** Cho mảng `a[]`, hãy đếm số lần mỗi phần tử xuất hiện và in theo thứ tự tăng dần giá trị.

- Duyệt từng phần tử `a[i]`.
- Dùng mảng phụ `cnt[]` (khởi tạo toàn `0`) để đếm số lần `a[i]` xuất hiện.
- Duyệt mảng phụ `cnt[]` (từ `0` đến `m - 1`) để in ra những phần tử có số lần xuất hiện `> 0`.

```cpp
for (int i = 0; i < n; i++)
    cnt[a[i]]++;

for (int i = 0; i < m; i++) {
    if (cnt[i] > 0) {
        cout << i << ": ";
        cout << cnt[i] << " lan\n";
    }
}
```

**Minh họa với `a = {3, 1, 3, 5, 1, 3}` (và `m = 6`):**

1. **Giai đoạn 1 — Đếm số lần xuất hiện (`cnt[a[i]]++`):**

| Bước | `a[i]` | Thao tác | Mảng `cnt[0..5]` sau bước |
| :---: | :---: | :--- | :--- |
| Khởi tạo | — | — | `[0, 0, 0, 0, 0, 0]` |
| `i = 0` | `3` | `cnt[3]++` | `[0, 0, 0, 1, 0, 0]` |
| `i = 1` | `1` | `cnt[1]++` | `[0, 1, 0, 1, 0, 0]` |
| `i = 2` | `3` | `cnt[3]++` | `[0, 1, 0, 2, 0, 0]` |
| `i = 3` | `5` | `cnt[5]++` | `[0, 1, 0, 2, 0, 1]` |
| `i = 4` | `1` | `cnt[1]++` | `[0, 2, 0, 2, 0, 1]` |
| `i = 5` | `3` | `cnt[3]++` | `[0, 2, 0, 3, 0, 1]` |

2. **Giai đoạn 2 — Duyệt `cnt[i]` để in kết quả:**
   - `cnt[0] == 0`: bỏ qua
   - `cnt[1] == 2`: in `1: 2 lan`
   - `cnt[2] == 0`: bỏ qua
   - `cnt[3] == 3`: in `3: 3 lan`
   - `cnt[4] == 0`: bỏ qua
   - `cnt[5] == 1`: in `5: 1 lan`

**Output cuối cùng:**

```text
1: 2 lan
3: 3 lan
5: 1 lan
```

## 7. Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :---: | :--- | :--- |
| 1 | `UEC_071` | Nhập xuất mảng |
| 2 | `UEC_072` | Phần tử lớn nhất và nhỏ nhất |
| 3 | `UEC_073` | Thay đổi số chẵn trong mảng |
| 4 | `UEC_074` | Tổng phần tử là số lẻ |
| 5 | `UEC_075` | Đường chéo chính phụ |
| 6 | `UEC_076` | Tính trung bình mảng |
| 7 | `UEC_077` | Mảng số đặc biệt |
| 8 | `UEC_078` | Tìm phần tử bằng với x |
| 9 | `UEC_079` | Tìm chỉ số đầu tiên |
| 10 | `UEC_080` | Tìm chỉ số cuối cùng |
| 11 | `UEC_081` | Kiểm tra mảng tăng dần |
| 12 | `UEC_082` | Kiểm tra mảng đối xứng |
| 13 | `UEC_083` | Đếm tần số xuất hiện |
| 14 | `UEC_084` | In phần tử không trùng lặp |
| 15 | `UEC_085` | Đếm cặp phần tử có tổng bằng x |
| 16 | `UEC_086` | Gộp hai mảng |
| 17 | `UEC_087` | Tổng hai mảng |
| 18 | `UEC_088` | Mảng xoay vòng |
| 19 | `UEC_089` | Chèn phần tử ở vị trí k |
| 20 | `UEC_090` | Xóa phần tử ở vị trí k |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Mảng**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#mảng)
