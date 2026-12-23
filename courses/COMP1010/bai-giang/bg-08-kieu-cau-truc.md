# Chương 8: Kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct là một kiểu dữliệu tựđịnh nghĩa trong C++, được sửdụng đểnhóm nhiều thành phần 
với nhau thành một đơn vịduy nhất.
Kiểu struct hữu ích đểbiểu diễn các đối tượng hay kiểu dữliệu phức tạp ví dụnhư phân số, số
phức, tọa độOxy, sách, sinh viên,…
Cú pháp khai báo struct la : 
struct <tên struct> {
 
<kiểu dữ liệu 1> <thành phần 1>;
 
<kiểu dữ liệu 2> <thành phần 2>;
 
...
 
<kiểu dữ liệu n> <thành phần n>;
};
Kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Ví dụ kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct PhanSo {
int tu;
int mau;
} p;
PhanSo p;
Khai báo ngay lúc định nghĩa struct
Khai báo sau khi đã định nghĩa
Khai báo biến kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct PhanSo {
int tu;
int mau;
};
PhanSo p;
p.tu
p.mau
Định nghĩa
Khai báo
Sử dụng
Truy cập các thành phần bên trong struct thông qua toán tửdấu chấm.
Ví dụ kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Output
2/3
Input
2 3
Ví dụ kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
  p.rutGon();
  cout << p.tu << '/' << p.mau;
  return 0;
}
Định nghĩa hàm bên trong struct
Gọi hàm thông qua toán tử dấu chấm
Thành phần hàm trong kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
  p.rutGon();
  cout << p.tu << '/' << p.mau;
  return 0;
}
Output
1/2
Input
2 4
Thành phần hàm trong kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct PhanSo {
  int tu, mau;
  void rutGon();
};
int main() {
  PhanSo p;
  cin >> p.tu >> p.mau;
  p.rutGon();
  cout << p.tu << '/' << p.mau;
  return 0;
}
void PhanSo::rutGon() {
  int ucln = gcd(tu, mau);
  tu /= ucln;
  mau /= ucln;
}
Khai báo hàm bên trong struct
Định nghĩa hàm đã khai báo bên ngoài struct 
Thành phần hàm trong kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct PhanSo {
  int tu, mau;
  void rutGon();
};
int main() {
  PhanSo p;
  cin >> p.tu >> p.mau;
  p.rutGon();
  cout << p.tu << '/' << p.mau;
  return 0;
}
void PhanSo::rutGon() {
  int ucln = gcd(tu, mau);
  tu /= ucln;
  mau /= ucln;
}
Toán tử phạm vi “::” để chỉ ra rằng hàm 
rutGon() thuộc về struct PhanSo
Thành phần hàm trong kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
struct PhanSo {
  int tu, mau;
  void rutGon();
};
int main() {
  PhanSo p;
  cin >> p.tu >> p.mau;
  p.rutGon();
  cout << p.tu << '/' << p.mau;
  return 0;
}
void PhanSo::rutGon() {
  int ucln = gcd(tu, mau);
  tu /= ucln;
  mau /= ucln;
}
Output
1/2
Input
2 4
Thành phần hàm trong kiểu cấu trúc

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mảng kiểu cấu trúc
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
Input
3
1 2 3 4 2 3
Output
1/2 3/4 2/3
Mỗi phần tử của mảng a là một phân số
a[i] là phân số thứ i, a[i].tu là tử số của 
phân sốđó

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
So sánh hai phân số
bool nhoHon(PhanSo x, PhanSo y) {
return x.tu * y.mau < y.tu * x.mau;
}
Nhân chéo thay cho phép chia
Ví dụ: so sánh 2/3 và 3/4
2 * 4 là 8, 3 * 3 là 9, mà 8 < 9 nên 2/3 < 3/4.
Không so sánh bằng x.tu / x.mau < y.tu / y.mau: chia hai sốnguyên chỉlấy phần nguyên (2 / 3 và 3 / 4
đều là 0). Cách nhân chéo đúng khi mẫu sốdương.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Tìm phân số lớn nhất trong mảng
#include <iostream>
using namespace std;
struct PhanSo {
int tu, mau;
};
bool nhoHon(PhanSo x, PhanSo y) {
return x.tu * y.mau < y.tu * x.mau;
}
int main() {
PhanSo a[] = {{1, 2}, {3, 4}, {2, 3}};
int n = 3;
int viTri = 0;
for (int i = 1; i < n; i++)
if (nhoHon(a[viTri], a[i]))
viTri = i;
cout << a[viTri].tu << '/' << a[viTri].mau;
return 0;
}
Output
3/4
Mảng gồm 3 phân số 1/2, 3/4, 2/3
Phân số ở vị trí viTri nhỏ hơn a[i] thì nhớ 
vịtrí i

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_091
Nhập xuất phân số
2
UEC_092
Phép tính phân số
3
UEC_093
Nhập xuất mảng phân số
4
UEC_094
Tìm phân số lớn nhất và nhỏ nhất
5
UEC_095
Liệt kê chỉ số
Bài tập trên trang UPCODER

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
6
UEC_096
Nhập xuất tọa độ
7
UEC_097
Tính khoảng cách hai điểm
8
UEC_098
Tìm điểm xa gốc tọa độ nhất
9
UEC_099
Tìm hai điểm xa nhau nhất
10
UEC_100
Kiểm tra ba điểm tọa độ
Bài tập trên trang UPCODER
