# Chương 8: Kiểu cấu trúc

*Môn học: Lập trình cơ bản (2026 - 2027) — Giảng viên: Nguyễn Ngọc Phú Tỷ*

## 1. Khái niệm và cú pháp khai báo

**`struct`** là một kiểu dữ liệu tự định nghĩa trong C++, được sử dụng để nhóm nhiều thành phần với nhau thành một đơn vị duy nhất.

Kiểu `struct` hữu ích để biểu diễn các đối tượng hay kiểu dữ liệu phức tạp, ví dụ như phân số, số phức, tọa độ Oxy, sách, sinh viên,…

### Cú pháp khai báo

```cpp
struct <tên struct> {
    <kiểu dữ liệu 1> <thành phần 1>;
    <kiểu dữ liệu 2> <thành phần 2>;
    ...
    <kiểu dữ liệu n> <thành phần n>;
};
```

### Một số ví dụ định nghĩa `struct`

```cpp
struct PhanSo {
    int tu;
    int mau;
};

struct ToaDo {
    float x;
    float y;
};

struct HonSo {
    int nguyen;
    PhanSo ps;
};

struct PhanSo {
    int tu, mau;
    void rutGon();
    PhanSo nghichDao();
};

struct Matran {
    int dong, cot;
    int data[50][50];
};

struct Node {
    int data;
    Node* next;
    Node* prev;
};
```

## 2. Khai báo biến và truy cập thành phần

### Khai báo biến kiểu cấu trúc

- **Cách 1:** Khai báo ngay lúc định nghĩa `struct`:

```cpp
struct PhanSo {
    int tu;
    int mau;
} p;
```

- **Cách 2:** Khai báo sau khi đã định nghĩa `struct`:

```cpp
struct PhanSo {
    int tu;
    int mau;
};

PhanSo p;
```

### Truy cập các thành phần bên trong `struct`

Truy cập các thành phần bên trong `struct` thông qua **toán tử dấu chấm (`.`)**: `p.tu`, `p.mau`.

```cpp
#include <iostream>
using namespace std;

struct PhanSo {
    int tu;
    int mau;
};

int main() {
    PhanSo p;
    cin >> p.tu >> p.mau;
    cout << p.tu << '/' << p.mau;
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `2 3` | `2/3` |

## 3. Thành phần hàm trong kiểu cấu trúc

### Định nghĩa hàm bên trong `struct`

```cpp
#include <iostream>
#include <numeric>
using namespace std;

struct PhanSo {
    int tu, mau;
    void rutGon() {
        int ucln = gcd(tu, mau);
        tu /= ucln;
        mau /= ucln;
    }
};

int main() {
    PhanSo p;
    cin >> p.tu >> p.mau;
    p.rutGon(); // Gọi hàm thông qua toán tử dấu chấm
    cout << p.tu << '/' << p.mau;
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `2 4` | `1/2` |

### Khai báo bên trong và định nghĩa hàm bên ngoài `struct`

Sử dụng **toán tử phạm vi `::`** để chỉ ra rằng hàm `rutGon()` thuộc về `struct PhanSo`.

```cpp
#include <iostream>
#include <numeric>
using namespace std;

struct PhanSo {
    int tu, mau;
    void rutGon(); // Khai báo hàm bên trong struct
};

int main() {
    PhanSo p;
    cin >> p.tu >> p.mau;
    p.rutGon();
    cout << p.tu << '/' << p.mau;
    return 0;
}

// Định nghĩa hàm đã khai báo bên ngoài struct
void PhanSo::rutGon() {
    int ucln = gcd(tu, mau);
    tu /= ucln;
    mau /= ucln;
}
```

| Input | Output |
| :--- | :--- |
| `2 4` | `1/2` |

## 4. Mảng kiểu cấu trúc và các thao tác cơ bản

### Mảng kiểu cấu trúc

Mỗi phần tử của mảng `a` là một phân số; `a[i]` là phân số thứ `i`, `a[i].tu` là tử số của phân số đó.

```cpp
#include <iostream>
using namespace std;

struct PhanSo {
    int tu, mau;
};

int main() {
    int n;
    cin >> n;
    PhanSo a[100];
    for (int i = 0; i < n; i++)
        cin >> a[i].tu >> a[i].mau;
    for (int i = 0; i < n; i++)
        cout << a[i].tu << '/' << a[i].mau << ' ';
    return 0;
}
```

| Input | Output |
| :--- | :--- |
| `3`<br>`1 2 3 4 2 3` | `1/2 3/4 2/3` |

### So sánh hai phân số

Sử dụng **nhân chéo** thay cho phép chia:

```cpp
bool nhoHon(PhanSo x, PhanSo y) {
    return x.tu * y.mau < y.tu * x.mau;
}
```

- **Ví dụ:** So sánh `2/3` và `3/4`: `2 * 4` là `8`, `3 * 3` là `9`, mà `8 < 9` nên `2/3 < 3/4`.
- **Lưu ý:** Không so sánh bằng `x.tu / x.mau < y.tu / y.mau` vì phép chia hai số nguyên chỉ lấy phần nguyên (`2 / 3` và `3 / 4` đều bằng `0`). Cách nhân chéo đúng khi mẫu số dương.

### Tìm phân số lớn nhất trong mảng

```cpp
#include <iostream>
using namespace std;

struct PhanSo {
    int tu, mau;
};

bool nhoHon(PhanSo x, PhanSo y) {
    return x.tu * y.mau < y.tu * x.mau;
}

int main() {
    PhanSo a[] = {{1, 2}, {3, 4}, {2, 3}}; // Mảng gồm 3 phân số 1/2, 3/4, 2/3
    int n = 3;
    int viTri = 0;
    for (int i = 1; i < n; i++)
        if (nhoHon(a[viTri], a[i])) // Phân số ở vị trí viTri nhỏ hơn a[i] thì nhớ vị trí i
            viTri = i;
    cout << a[viTri].tu << '/' << a[viTri].mau;
    return 0;
}
```

**Output:**

```text
3/4
```

## 5. Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :---: | :--- | :--- |
| 1 | `UEC_091` | Nhập xuất phân số |
| 2 | `UEC_092` | Phép tính phân số |
| 3 | `UEC_093` | Nhập xuất mảng phân số |
| 4 | `UEC_094` | Tìm phân số lớn nhất và nhỏ nhất |
| 5 | `UEC_095` | Liệt kê chỉ số |
| 6 | `UEC_096` | Nhập xuất tọa độ |
| 7 | `UEC_097` | Tính khoảng cách hai điểm |
| 8 | `UEC_098` | Tìm điểm xa gốc tọa độ nhất |
| 9 | `UEC_099` | Tìm hai điểm xa nhau nhất |
| 10 | `UEC_100` | Kiểm tra ba điểm tọa độ |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Cấu trúc**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#cấu-trúc)
