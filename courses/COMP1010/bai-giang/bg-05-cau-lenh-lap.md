# Chương 5: Câu lệnh lặp

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n
Kho i le nh la p
Đu ng
Sai
while (<điều kiện>) {
  // Khối lệnh lặp
}
Điều kiện: Kie m tra mo i la n la p, ne u đúng thì chạy khối lệnh 
lặp, ne u sai thì thoát khỏi vòng lặp.
Ca n khởi tạo biến điều khiển ngoài vòng lặp, trong kho i le nh 
la p ca n cập nhật bie n đie u khie n, tránh lỗi lặp vô tận.
Vòng lặp while

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
i ≤ 10
cout << i
Đu ng
Sai
int i = 1;
while (i <= 10) {
  cout << i << ' ';
}
Output
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
...
Vòng lặp while

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
i ≤ 10
cout << i; i++
Đu ng
Sai
int i = 1;
while (i <= 10) {
cout << i << ' ';
i++;
}
Output
1 2 3 4 5 6 7 8 9 10
Vòng lặp while

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n
Kho i le nh la p
Đu ng
Sai
do {
  // Khối lệnh lặp
} while (<điều kiện>);
Tương tự như vòng lặp while. Tuy nhie n, kho i le nh la p se đươ c 
thư c hie n ít nhất 1 lần.
Vòng lặp do-while

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
i ≤ 10
cout << i; i++
Đu ng
Sai
int i = 1;
do {
  cout << i << ' ';
  i++;
} while (i <= 10);
Output
1 2 3 4 5 6 7 8 9 10
Vòng lặp do-while

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n
Khơ i ta o
Kho i le nh la p
Đu ng
Sai
for (<khởi tạo>; <điều kiện>; <cập nhật>) {
  // Khối lệnh lặp
}
Khởi tạo: Ga n giá trị ban đầu cho bie n la p.
Điều kiện: Kiểm tra mỗi lần lặp, ne u đúng thì chạy kho i le nh 
la p, ne u sai thì thoát kho i vo ng la p.
Cập nhật: Thay đo i bie n la p sau mo i vo ng la p.
Ne u ga p le nh break trong kho i le nh la p, vòng lặp sẽdừng ngay.
Ca p nha t
Vòng lặp for

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
i ≤ 10
i = 1
cout << i
Đu ng
Sai
for (int i = 1; i <= 10; i++) {
cout << i << ' ';
}
i++
Output
1 2 3 4 5 6 7 8 9 10
Vòng lặp for

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
i > 0
i = 10
cout << i
Đu ng
Sai
for (int i = 10; i > 0; i -= 2) {
cout << i << ' ';
}
i –= 2
Output
10 8 6 4 2 
Vòng lặp for

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
for (int i = 1; i <= 10; i++) {
  if (i % 7 == 0) {
    break;
  }
  cout << i << ' ';
}
Output
1 2 3 4 5 6
Ne u ga p le nh break trong kho i le nh la p, vo ng la p 
se dư ng ngay.
Vòng lặp for

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
for (int i = 1; i <= 10; i++) {
  if (i % 3 == 0) {
    continue;
  }
  cout << i << ' ';
}
Output
1 2 4 5 7 8 10
Ne u ga p le nh continue trong kho i le nh la p, vo ng 
la p se bỏ qua phần còn lại trong khối lệnh lặp 
va  chuyển sang lần lặp tiếp theo.
Vòng lặp for

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Lệnh continue trong các vòng lặp như for, while, do-while,... được dùng đểbỏqua phần còn lại 
của vòng lặp hiện tại và chuyển sang lần lặp tiếp theo. Dùng để bỏqua những trường hợp
không cần xửlý, giúp code gọn hơn.
for (int i = 1; i <= 10; i++) {
  if (i % 3 == 0) {
    continue;
  }
  cout << i << ' ';
}
Output
1 2 4 5 7 8 10
Lệnh continue

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Tiêu chí
Lệnh break
Lệnh continue
Chức năng
Thoát khỏi vòng lặp
Bỏ qua lần lặp hiện tại, lặp tiếp
Ảnh hưởng
Dừng vòng lặp
Không dừng, chỉ bỏ qua lần lặp hiện tại
Dùng khi
Cần kết thúc vòng lặp 
Cần bỏ qua một số trường hợp lặp
Dùng trong lệnh
switch-case, while, do-while, for,...
while, do-while, for,...
Trong switch-case
Có dùng được
Không dùng được
So sánh lệnh break và lệnh continue

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Vòng lặp lồng nhau
for (int i = 1; i <= 3; i++) {
for (int j = 1; j <= 4; j++)
cout << i * j << ' ';
cout << endl;
}
Vòng lặp ngoài: i lần lượt là 1, 2, 3
Vòng lặp trong: với mỗi giá trị của i, j chạy lại từ 
1 đến 4
Hết vòng lặp trong thì xuống dòng
Mỗi lần lặp của vòng lặp ngoài, vòng lặp trong chạy trọn vẹn từđầu đến cuối.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Vòng lặp lồng nhau
for (int i = 1; i <= 3; i++) {
for (int j = 1; j <= 4; j++)
cout << i * j << ' ';
cout << endl;
}
Output
1 2 3 4
2 4 6 8
3 6 9 12
i
Vòng lặp trong
In ra
1
j lần lượt là 1, 2, 3, 4
1 2 3 4
2
j lần lượt là 1, 2, 3, 4
2 4 6 8
3
j lần lượt là 1, 2, 3, 4
3 6 9 12
Biến i đứng yên trong lúc j chạy hết 4 giá trị, nên lệnh in i * j chạy 3 × 4 = 12 lần.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Vòng lặp lồng nhau
for (int i = 1; i <= 4; i++) {
for (int j = i + 1; j <= 4; j++)
cout << i << '-' << j << ' ';
cout << endl;
}
Output
1-2 1-3 1-4
2-3 2-4
3-4
i \ j
1
2
3
4
1
1-2
1-3
1-4
2
2-3
2-4
3
3-4
4
j bắt đầu từi + 1 nên chỉxét các cặp có i < j (ô trắng), mỗi cặp một lần, không có cặp (i, i). Mẫu này dùng
cho các bài đếm cặp, ví dụđếm cặp phần tửcó tổng bằng x.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
cin >> x
cin là đối tượng của std::istream, dùng đểnhập dữliệu từbàn phím (stdin).
cin >> x nghì a la đọc một giá trịtừbàn phím, gán vào biến x. Hoa t đo ng như sau:
- Bỏ qua khoảng trắng đầu (space, tab, xuo ng do ng).
- Đo c đe n khi ga p khoảng trắng tiếp theo (hoa c hết dữ liệu, hoa c sai kiểu dữ liệu).
- Chuye n tha nh kie u cu a x (int, float, v.v.).
Biểu thức nhập dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
cin >> x
cin >> x vừa đọc giá trị, vừa kiểm tra xem việc đọc có thành công không.
- Ne u nha p thành công → bie u thư c tra  ve tương ư ng gia  tri true.
- Ne u nha p không thành công → bie u thư c tra  ve tương ư ng gia  tri false.
Biểu thức nhập dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int x;
  
  while (cin >> x) {
    cout << x << ' ';
  }
  return 0;
}
Output
1 2 3 4 5
Input
1 2 3 4 5
Biểu thức nhập dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
642
6 + 4 + 2 = 12
n = 642
n % 10
n /= 10
2
n = 64
n /= 10
n % 10
4
n = 6
n /= 10
n % 10
6
n = 0
n ≠ 0
sum += n % 10
n /= 10
Đu ng
Sai
Tổng chữ số của một số

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
642
6 + 4 + 2 = 12
n ≠ 0
sum += n % 10
n /= 10
Đu ng
Sai
int sum = 0;
while (n != 0) {
sum += n % 10;
n /= 10;
}
Tổng chữ số của một số

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đảo ngược số
642
246
Lần lặp
n
n % 10
soDao = soDao * 10 + n % 10
n /= 10
Ban đầu
642
0
1
642
2
0 * 10 + 2 = 2
64
2
64
4
2 * 10 + 4 = 24
6
3
6
6
24 * 10 + 6 = 246
0
n bằng 0 thì dừng vòng lặp. soDao là 246, chính là 642 viết theo thứtựngược lại.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đảo ngược số
int n = 642, soDao = 0;
while (n != 0) {
soDao = soDao * 10 + n % 10;
n /= 10;
}
cout << soDao;
Output
246
Nhân soDao với 10 rồi cộng thêm chữ số cuối của n
Bỏ chữ số cuối của n
Vòng lặp làm n giảm dần về0. Bài kiểm tra sốđối xứng cần lưu n vào một biến khác trước khi lặp để
so sánh với soDao.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chuyển số sang hệ nhị phân
13
1101
Lần chia
n
n / 2
n % 2
1
13
6
1
2
6
3
0
3
3
1
1
4
1
0
1
Đọc số dư từ dưới lên: 1101
Chia n cho 2 liên tiếp đến khi n bằng 0. Các sốdư đọc từdưới lên là sốnhịphân của n.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chuyển số sang hệ nhị phân
int n = 13, nhiPhan = 0, heSo = 1;
while (n != 0) {
nhiPhan += n % 2 * heSo;
heSo *= 10;
n /= 2;
}
cout << nhiPhan;
Output
1101
Đặt số dư vào đúng hàng: hàng đơn vị, hàng 
chục, hàng trăm...
Chuyển sang hàng kế tiếp bên trái
Chia n cho 2 để lấy số dư tiếp theo
nhiPhan và heSo tăng rất nhanh (13 thành 1101), n lớn thì khai báo hai biến này kiểu long long.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ước sốcủa sốnguyên n là sốnguyên i ≠ 0 sao cho tồn tại sốnguyên k thỏa mãn n = i × k. Tương
đương, n chia hết cho i, hay n % i == 0.
Cách đếm ước số của một số nguyên n:
- Duye t ca c so  nguye n tư  1 đe n n.
- Kie m tra tư ng so i co tho a ma n n % i == 0 hay kho ng.
- Đe m so i tho a ma n đie u kie n tre n. 
- Ke t thu c qua  trì nh duye t, to ng so gia tri đươ c đe m chì nh la so lươ ng ươ c dương cu a n.
So  ươ c so  cu a n = 20?
1
20
Trong đoa n [1, 20] so  20 chia he t cho 6 so  
la  1, 2, 4, 5, 10, 20 va y 20 co  6 ươ c so .
2
4 5
10
Đếm ước số

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int cnt = 0;
for (int i = 1; i <= n; i++) {
  if (n % i == 0) {
    cnt++;
  }
}
cout << "so uoc so cua n la " << cnt; 
Đếm ước số

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Sốnguyên tốlà sốtựnhiên lớn hơn 1, có đúng hai ước sốdương phân biệt là 1 và chính nó.
Kiểm tra số nguyên tố: Vơ i n > 1, kie m tra xem n co  ươ c so  na o trong đoa n [2, n – 1] hay kho ng, 
ne u kho ng thì n la  so  nguye n to .
Kie m tra n = 13?
1
13
Trong đoa n [2, 12] so  13 kho ng co  ươ c so  na o, va y 13 la  
so  nguye n to .
2
12
Kie m tra n = 15?
1
15
Trong đoa n [2, 14] so  15 co  2 ươ c la  3 va 5, va y 15 kho ng 
pha i so  nguye n to .
2
14
3
5
Số nguyên tố

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
bool snt = n > 1;
for (int i = 2; i < n; i++) {
  if (n % i == 0) {
    snt = false;
  }
}
if (snt) {
  cout << "n la so nguyen to";
} else {
  cout << "n khong phai la so nguyen to";
}
Số nguyên tố

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Sốhoàn hảo là sốnguyên dương bằng tổng các ước sốnguyên dương thực sựcủa nó (các ước
sốdương nhỏhơn chính nó).
Kiểm tra số hoàn hảo:  So sa nh n vơ i to ng ca c ươ c cu a n trong đoa n [1, n – 1], ne u to ng ba ng vơ i n 
thì n la  so  hoa n ha o.
Kie m tra n = 6?
1
6
Trong đoa n [1, 5] to ng ươ c so  cu a 6 la  1 + 2 + 3 = 6, ba ng 
đu ng vơ i 6, va y 6 la  so  hoa n ha o. 
2
5
3
Số hoàn hảo

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int sum = 0;
for (int i = 1; i < n; i++) {
  if (n % i == 0) {
    sum += i;
  }
}
if (n > 0 && sum == n) {
  cout << "n la so hoan hao";
} else {
  cout << "n khong phai so hoan hao";
}
Số hoàn hảo

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ước chung lớn nhất cu a hai hay nhiều sốnguyên la sốnguyên dương lớn nhất chia hết tất cả
các sốđó. Go i gcd(a, b) la  ươ c chung lơ n nha t cu a hai so  nguye n kho ng a m a va  b, ta co :
gcd(a, b) = ൞
a 
nếu a = b
gcd a −b, b nếu a > b
gcd a, b −a nếu b > a
 
hay 
gcd(a, b) = ቊa 
nếu b = 0
gcd b, a mod b nếu b ≠0
Quy ước:
 
 
 
gcd a, 0 = a 
 
gcd(0, b) = b
Ước chung lớn nhất

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bội chung nhỏnhất cu a hai hay nhiều sốnguyên dương la sốnguyên dương nhỏnhất chia
hết cho tất cảcác sốđó. Go i lcm(a, b) la  bo i chung nho  nha t cu a hai so  nguye n kho ng a m a va  b, ta 
co :
lcm a, b =
a × b
gcd(a, b)
Bội chung nhỏ nhất

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
gcd(a, b) = ൞
a 
nếu a = b
gcd a −b, b nếu a > b
gcd a, b −a nếu b > a
 
while (a != b) {
  if (a > b) a -= b;
  else b -= a;
}
gcd = a;
gcd(a, b) = ቊa 
nếu b = 0
gcd b, a mod b nếu b ≠0
while (b != 0) {
r = a % b;
a = b;
b = r;
}
gcd = a;
Trường hợp a hoặc b là số 0?
Ước chung lớn nhất

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hai số nguyên tố cùng nhau là hai số có ước chung lớn nhất bằng 1.
Kiểm tra hai số nguyên tố cùng nhau: Tính ước chung lớn nhất cu a hai so , nếu bằng 1 thì hai 
so  la  nguye n to  cu ng nhau.
while (b != 0) {
  r = a % b;
  a = b;
  b = r;
}
gcd = a;
if (gcd == 1) 
  cout << "a va b la hai so nguyen to cung nhau";
else 
  cout << "a va b khong phai la hai so nguyen to cung nhau";
Hai số nguyên tố cùng nhau

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_041
Tổng chẵn lẻ
2
UEC_042
Tính lũy thừa
3
UEC_043
Bảng cửu chương
4
UEC_044
Đếm số và tổng số
5
UEC_045
Đổi cơ số 10 sang 2
6
UEC_046
Tìm số đảo ngược
7
UEC_047
Kiểm tra số đối xứng
8
UEC_048
Xây dựng số
9
UEC_049
Tìm chữ số
10
UEC_050
Tính dân số
Bài tập trên trang UPCODER

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
11
UEC_051
Ước chung lớn nhất
12
UEC_052
Bội chung nhỏ nhất
13
UEC_053
Ước số nguyên
14
UEC_054
Dãy số Fibonacci
15
UEC_055
Kiểm tra số hoàn hảo
16
UEC_056
Kiểm tra số nguyên tố
17
UEC_057
Kiểm tra cặp số bạn bè
18
UEC_058
Kiểm tra cặp số nguyên tố cùng nhau
19
UEC_059
Kiểm tra số Armstrong
20
UEC_060
Phân tích thừa số nguyên tố
Bài tập trên trang UPCODER
