# Chương 2: Các khái niệm cơ bản

## Kiểu dữ liệu cơ bản

| Ý nghĩa | Kiểu dữ liệu | Kích thước | Miền giá trị |
| :--- | :--- | :--- | :--- |
| Số nguyên | `int` | 4 bytes | $-2^{31}$ đến $2^{31} - 1$ |
| Số nguyên | `long long` | 8 bytes | $-2^{63}$ đến $2^{63} - 1$ |
| Số thực (chính xác ~ 6–7 chữ số thập phân) | `float` | 4 bytes | $\approx \pm 1.2 \times 10^{-38}$ đến $\pm 3.4 \times 10^{38}$ |
| Số thực (chính xác ~ 15–16 chữ số thập phân) | `double` | 8 bytes | $\approx \pm 2.2 \times 10^{-308}$ đến $\pm 1.8 \times 10^{308}$ |
| Ký tự | `char` | 1 byte | $-128$ đến $127$ |
| Logic | `bool` | 1 byte | `false` (`0`) hoặc `true` (`1`) |

## Các loại toán tử

### Toán tử số học

| Ý nghĩa | Toán tử | Ví dụ (`a = 10, b = 3`) | Kết quả |
| :--- | :--- | :--- | :--- |
| Cộng | `+` | `a + b` | `13` |
| Trừ | `-` | `a - b` | `7` |
| Nhân | `*` | `a * b` | `30` |
| Chia | `/` | `a / b` | `3` |
| Chia lấy dư | `%` | `a % b` | `1` |

### Toán tử gán

| Ý nghĩa | Toán tử | Ví dụ (`a = 10`) | Kết quả (`a`) |
| :--- | :--- | :--- | :--- |
| Gán | `=` | `a = 5` | `5` |
| Cộng rồi gán | `+=` | `a += 2` | `12` |
| Trừ rồi gán | `-=` | `a -= 1` | `9` |
| Nhân rồi gán | `*=` | `a *= 3` | `30` |
| Chia rồi gán | `/=` | `a /= 2` | `5` |
| Chia lấy dư rồi gán | `%=` | `a %= 4` | `2` |

> **Lưu ý:** Phép toán `a += b` tương đương với `a = a + b` (tương tự cho các toán tử gán kết hợp khác).

### Toán tử quan hệ

| Ý nghĩa so sánh | Toán tử | Ví dụ (`a = 5, b = 7`) | Kết quả |
| :--- | :--- | :--- | :--- |
| Bằng | `==` | `a == b` | `false` |
| Khác | `!=` | `a != b` | `true` |
| Lớn hơn | `>` | `a > b` | `false` |
| Nhỏ hơn | `<` | `a < b` | `true` |
| Lớn hơn hoặc bằng | `>=` | `a >= b` | `false` |
| Nhỏ hơn hoặc bằng | `<=` | `a <= b` | `true` |

### Toán tử logic

| Ý nghĩa | Toán tử | Ví dụ (`a = true, b = false`) | Kết quả |
| :--- | :--- | :--- | :--- |
| Và | `&&` | `a && b` | `false` |
| Hoặc | `||` | `a || b` | `true` |
| Phủ định | `!` | `a && !b` | `true` |

### Toán tử tăng/giảm

| Ý nghĩa | Toán tử | Ví dụ (`a = 5`) | Kết quả |
| :--- | :--- | :--- | :--- |
| Tăng trước | `++(tên biến)` | `b = ++a` | `a = 6, b = 6` |
| Giảm trước | `--(tên biến)` | `b = --a` | `a = 4, b = 4` |
| Tăng sau | `(tên biến)++` | `b = a++` | `a = 6, b = 5` |
| Giảm sau | `(tên biến)--` | `b = a--` | `a = 4, b = 5` |

- Toán tử nằm trước biến được gọi là dạng **tiền tố**, nằm sau biến được gọi là dạng **hậu tố**.
- Dạng **tiền tố** tăng/giảm giá trị của biến **trước** khi dùng cho biểu thức.
- Dạng **hậu tố** tăng/giảm giá trị của biến **sau** khi dùng cho biểu thức.

## Từ khóa và định danh

### Từ khóa

**Từ khóa** là các từ được ngôn ngữ lập trình quy định sẵn và sử dụng vào một mục đích cụ thể trong quá trình viết chương trình. Từ khóa được tạo nên bởi bộ ký tự, các từ khóa đa phần xuất phát từ tiếng Anh. Dưới đây là bảng một số từ khóa cơ bản trong C++:

| | | | |
| :--- | :--- | :--- | :--- |
| `auto` | `delete` | `friend` | `private` |
| `break` | `do` | `if` | `protected` |
| `case` | `double` | `inline` | `public` |
| `char` | `else` | `int` | `return` |
| `const` | `float` | `long` | `short` |
| `continue` | `for` | `new` | `sizeof` |
| `static` | `switch` | `void` | `while` |

### Định danh

**Định danh** dùng để phân biệt các thành phần khác nhau trong một chương trình. Định danh có thể là tên hằng, tên biến, tên mảng, tên hàm, tên con trỏ, tên cấu trúc,... được đặt theo quy tắc:

- Ký tự đầu tiên của định danh phải là một chữ cái hoặc ký tự gạch dưới `_`.
- Định danh chỉ chứa ký tự số, ký tự chữ cái La Tinh hoặc ký tự gạch dưới.
- Không được trùng với từ khóa.
- Chiều dài tối đa là 1024 ký tự.
- C++ có **phân biệt chữ hoa và chữ thường**.

## Biến và hằng

### Biến

Khi viết chương trình, để lưu trữ các giá trị cần xử lý ta phải sử dụng đến **biến**. Giá trị cần lưu trữ ở đây bao gồm các giá trị đầu vào và các giá trị trung gian trong quá trình tính toán.

Việc khai báo biến trong C++ là quá trình đặt tên và xác định kiểu dữ liệu cho biến đó.

- **Cú pháp khai báo biến:** `<kiểu dữ liệu> <tên biến>;`

| Ví dụ khai báo biến | Ý nghĩa |
| :--- | :--- |
| `int tuoi;` | Khai báo biến số nguyên tên `tuoi`, chưa gán giá trị. |
| `int namSinh = 2005;` | Khai báo biến số nguyên tên `namSinh` gán giá trị khởi tạo là `2005`. |
| `int a, b, c;` | Khai báo 3 biến số nguyên tên `a`, `b` và `c`, chưa gán giá trị. |
| `int p = 1, q = 2;` | Khai báo biến số nguyên `p` có giá trị là `1` và `q` có giá trị là `2`. |

> **Lưu ý:** Khi biến chưa được gán giá trị, nó sẽ có giá trị không xác định hay còn gọi là **giá trị rác**.

### Hằng

Khi viết chương trình, đôi khi chúng ta cần sử dụng một giá trị nào đó không thay đổi trong toàn bộ chương trình, khi đó ta cần sử dụng **hằng số**.

- **Cú pháp khai báo hằng:** `const <kiểu dữ liệu> <tên hằng> = <giá trị khởi tạo>;`

| Ví dụ khai báo hằng | Ý nghĩa |
| :--- | :--- |
| `const double PI = 3.141592653589793;` | Khai báo hằng số `PI` tương ứng với giá trị $\pi$. |
| `const double E = 2.718281828459045;` | Khai báo hằng số `E` tương ứng cơ số log tự nhiên. |

> **Lưu ý:** Khi ta thay đổi (gán lại) giá trị cho một hằng số trong C++, trình biên dịch sẽ báo lỗi vì hằng là không thể thay đổi sau khi đã khai báo.

## Ép kiểu dữ liệu

**Ép kiểu dữ liệu** là quá trình chuyển giá trị từ kiểu dữ liệu này sang kiểu dữ liệu khác. Thường dùng để đảm bảo kết quả phép toán hoặc lưu trữ đúng kiểu dữ liệu mong muốn.

Có hai loại ép kiểu:
- **Ép kiểu ngầm định:** C++ tự động chuyển sang kiểu dữ liệu cần thiết.
- **Ép kiểu tường minh:** Ta chủ động chuyển đổi kiểu dữ liệu.

### Ép kiểu số thực và số nguyên

Khi gán một giá trị kiểu `double` cho biến có kiểu `int`, C++ sẽ ép kiểu ngầm định từ `double` sang `int`, khiến phần thập phân bị mất:

```cpp
double sum = 3.59;
int gpa = sum;      // gpa có giá trị là 3
```

```cpp
double sum = 3.59;
double gpa = sum;   // gpa có giá trị là 3.59
```

Kết quả của phép chia một số nguyên cho một số nguyên là một số nguyên. Muốn nhận được kết quả số thực thì trong biểu thức phải có ít nhất một số thực:

```cpp
int a = 5;
int b = 2;
double c;
c = a / b;          // c có giá trị là 2
```

Các cách để nhận được kết quả số thực (`2.5`):

```cpp
double a = 5;
int b = 2;
double c;
c = a / b;          // c có giá trị là 2.5
```

```cpp
int a = 5;
int b = 2;
double c;
c = (double)a / b;  // c có giá trị là 2.5
```

```cpp
int a = 5;
int b = 2;
double c;
c = 1.0 * a / b;    // c có giá trị là 2.5
```

### Kiểu `char` và bảng mã ASCII

Kiểu `char` dùng để lưu trữ các ký tự đơn lẻ. Ký tự bao gồm các ký tự chữ cái, ký tự chữ số và các ký tự đặc biệt (tất cả có 256 ký tự). Ký tự phải được đặt trong cặp dấu nháy đơn `' '`.

Giá trị tương ứng của các ký tự được biểu diễn trong máy tính dạng **mã ASCII** (*American Standard Code for Information Interchange*).

| Nhóm ký tự | Decimal | Char |
| :--- | :--- | :--- |
| Chữ số (`0` – `9`) | `48`, `49`, ..., `57` | `'0'`, `'1'`, ..., `'9'` |
| Chữ hoa (`A` – `Z`) | `65`, `66`, ..., `90` | `'A'`, `'B'`, ..., `'Z'` |
| Chữ thường (`a` – `z`) | `97`, `98`, ..., `122` | `'a'`, `'b'`, ..., `'z'` |

Ví dụ chuyển đổi giữa `char` và `int`:

```cpp
char c = 97;        // c có giá trị là 'a'
int a = 'A';        // a có giá trị là 65
```

### Biến đổi ký tự

- Để chuyển một ký tự chữ số (`'0'` đến `'9'`) thành giá trị số nguyên tương ứng (`0` đến `9`), ta lấy ký tự đó trừ cho ký tự `'0'`, hay trừ đi `48`.
- Để chuyển ký tự chữ hoa thành chữ thường, ta cộng thêm `32` vào ký tự đó.
- Để chuyển ký tự chữ thường thành chữ hoa, ta trừ đi `32` vào ký tự đó.

```cpp
char c = 'e';
c -= 32;            // c có giá trị là 'E'

c = 'U';
c += 32;            // c có giá trị là 'u'

c = '3';
c -= 48;            // (int)c có giá trị là 3
```

### Ép kiểu sang `bool`

Khi chuyển một giá trị bất kỳ sang kiểu `bool`, bất kỳ giá trị nào khác `0` đều sẽ bị ép sang giá trị `true`, ngược lại sẽ là `false`. Cả kiểu dữ liệu số nguyên, số thực, con trỏ, ký tự, v.v. đều có thể ép sang kiểu `bool`.

| Giá trị gốc | Giá trị sau khi ép sang kiểu `bool` |
| :--- | :--- |
| `0` | `false` |
| `0.0` | `false` |
| `NULL` | `false` |
| Bất kỳ giá trị khác `0` | `true` |

## Cấu trúc chương trình C++

```cpp
// Phần khai báo
#include <iostream>
using namespace std;

// Phần thân chương trình
int main() {
    // Lệnh chương trình
    return 0;
}
```

- Mỗi chương trình có thể có nhiều hàm, tuy nhiên chỉ có **một và chỉ một** hàm `main()`.
- Hàm `main()` là nơi mà chương trình C++ bắt đầu chạy.

## Câu lệnh và chú thích

- **Câu lệnh:** Mỗi câu lệnh trong C++ nhằm thực hiện một mục đích cụ thể nào đó do C++ quy định. Câu lệnh được tạo nên bởi các từ khóa. Một câu lệnh có thể được viết trên một hoặc nhiều dòng. Mỗi câu lệnh kết thúc bằng dấu chấm phẩy `;`.
- **Khối lệnh:** Là một nhóm các câu lệnh được gom lại với nhau bằng cặp dấu ngoặc nhọn `{ }`, giúp nhiều câu lệnh hoạt động như một đơn vị duy nhất, đặc biệt dùng trong cấu trúc rẽ nhánh, vòng lặp, hàm, v.v.
- **Chú thích:** Trong C++ có hai cách để chú thích:
  - **Chú thích trên một dòng:** bắt đầu từ cặp dấu xổ `//` cho đến cuối dòng.
  - **Chú thích trên nhiều dòng:** bắt đầu bằng `/*` và kết thúc bằng `*/`.

```cpp
int main() {
    // Dòng chú thích
    return 0;
}
```

```cpp
int main() {
    /*
    Dòng chú thích 1
    Dòng chú thích 2
    ...
    */
    return 0;
}
```

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Nhập xuất và các khái niệm cơ bản**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#nhập-xuất-và-các-khái-niệm-cơ-bản)
