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
| 1 | `[UEC_091](https://test.upcoder.xyz/index.php/problems/submit/4534/cfcb3020a43237a861630bcc268aa2ec/Nh%E1%BA%ADp_xu%E1%BA%A5t_ph%C3%A2n_s%E1%BB%91)` | Nhập xuất phân số |
| 2 | `[UEC_092](https://test.upcoder.xyz/index.php/problems/submit/4535/109727de7cbed287d8c5ef3af5930a01/Ph%C3%A9p_t%C3%ADnh_ph%C3%A2n_s%E1%BB%91)` | Phép tính phân số |
| 3 | `[UEC_093](https://test.upcoder.xyz/index.php/problems/submit/4536/77e51305403dfaaecb30332586c5f9b7/Nh%E1%BA%ADp_xu%E1%BA%A5t_m%E1%BA%A3ng_ph%C3%A2n_s%E1%BB%91)` | Nhập xuất mảng phân số |
| 4 | `[UEC_094](https://test.upcoder.xyz/index.php/problems/submit/4537/53b17de685e53526dfb4d06c526766e8/T%C3%ACm_ph%C3%A2n_s%E1%BB%91_l%E1%BB%9Bn_nh%E1%BA%A5t_v%C3%A0_nh%E1%BB%8F_nh%E1%BA%A5t)` | Tìm phân số lớn nhất và nhỏ nhất |
| 5 | `[UEC_095](https://test.upcoder.xyz/index.php/problems/submit/4538/a999c18625e8f8d9f6b9ba9e0c0187e3/Li%E1%BB%87t_k%C3%AA_ch%E1%BB%89_s%E1%BB%91_)` | Liệt kê chỉ số |
| 6 | `[UEC_096](https://test.upcoder.xyz/index.php/problems/submit/4539/0a4906af1ff960139a144824df7dec1b/Nh%E1%BA%ADp_xu%E1%BA%A5t_t%E1%BB%8Da_%C4%91%E1%BB%99)` | Nhập xuất tọa độ |
| 7 | `[UEC_097](https://test.upcoder.xyz/index.php/problems/submit/4540/baef9c0b998bf70175eb476c4764577f/T%C3%ADnh_kho%E1%BA%A3ng_c%C3%A1ch_hai_%C4%91i%E1%BB%83m)` | Tính khoảng cách hai điểm |
| 8 | `[UEC_098](https://test.upcoder.xyz/index.php/problems/submit/4541/18cd374923642e8d3e1988bb8fe45edf/T%C3%ACm_%C4%91i%E1%BB%83m_xa_g%E1%BB%91c_t%E1%BB%8Da_%C4%91%E1%BB%99_nh%E1%BA%A5t)` | Tìm điểm xa gốc tọa độ nhất |
| 9 | `[UEC_099](https://test.upcoder.xyz/index.php/problems/submit/4542/81fb23d51f654d426204bb51c59f84db/T%C3%ACm_hai_%C4%91i%E1%BB%83m_xa_nhau_nh%E1%BA%A5t)` | Tìm hai điểm xa nhau nhất |
| 10 | `[UEC_100](https://test.upcoder.xyz/index.php/problems/submit/4543/85e720326927a3480d9b84619197b7a6/Ki%E1%BB%83m_tra_ba_%C4%91i%E1%BB%83m_t%E1%BB%8Da_%C4%91%E1%BB%99)` | Kiểm tra ba điểm tọa độ |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Cấu trúc**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#cấu-trúc)
