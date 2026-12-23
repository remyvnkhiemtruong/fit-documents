# Chương 4: Câu lệnh rẽ nhánh

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n
Kho i le nh
Đu ng
Sai
if (<Điều kiện>) {
  // Khối lệnh
}
Điều kiện la  mo t biểu thức co  gia  tri kie u bool (true/false).
Ne u đie u kie n đúng (true), thì thư c hie n Khối lệnh trong if.
Lệnh if dạng khuyết

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
x < 0
x = -x
Đu ng
Sai
if (x < 0) {
  x = -x;
}
x = -5
le nh if
x có giá trị là 5
x = 6
le nh if
x có giá trị là 6
Lệnh if dạng khuyết

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n
Kho i le nh 1
Kho i le nh 2
Đu ng
Sai
if (<Điều kiện>) {
  // Khối lệnh 1
} else {
  // Khối lệnh 2
}
Điều kiện la  mo t biểu thức co  gia  tri kie u bool (true/false).
Ne u đie u kie n đúng (true), thì thư c hie n Khối lệnh 1 trong if.
Ne u sai (false), thì thư c hie n Khối lệnh 2 trong else.
Lệnh if dạng đủ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đu ng
Sai
if (a > b) {
  max = a;
} else {
  max = b;
}
a > b
max = a
max = b
a = 6
b = 3
le nh if
max có giá trị là 6
a = 2
b = 7
le nh if
max có giá trị là 7
Lệnh if dạng đủ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Đie u kie n 1
Kho i le nh 1
Đu ng
Sai
Đie u kie n 2
Kho i le nh 2
Đu ng
Kho i le nh 3
Sai
if (<Điều kiện 1>) {
  // Khối lệnh 1
} else if (<Điều kiện 2>) {
  // Khối lệnh 2
} else {
  // Khối lệnh 3
}
Lệnh if dạng lồng nhau

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
a > b
cout << ...
Đu ng
Sai
a < b
cout << ...
Đu ng
cout << ...
Sai
if (a > b) {
  cout << "a lon hon b";
} else if (a < b) {
  cout << "a be hon b";
} else {
  cout << "a bang b";
}
Lệnh if dạng lồng nhau

Sai
Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bie u thư c
Case 1
Kho i le nh 1
Đu ng
Case 2
Case n
Default
Kho i le nh 2
Đu ng
Kho i le nh n
Đu ng
Kho i le nh
Sai
Sai
Le nh break
Le nh break
Le nh break
Lệnh switch-case

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Lệnh break dùng đểthoát khỏi một cấu trúc điều khiển như:
- Ca u le nh switch-case.
- Vo ng la p for, while, do-while,...
Khi gặp lệnh break, chương trì nh se thoát khỏi le nh switch hoa c vo ng la p gần nhất.
Output
Quyen sua
Quyen xem
int level = 2;
switch (level) {
  case 3: 
    cout << "Quyen xoa\n";
  case 2: 
    cout << "Quyen sua\n";
  case 1: 
    cout << "Quyen xem\n"; 
}
Lệnh break

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Lệnh break dùng đểthoát khỏi một cấu trúc điều khiển như:
- Ca u le nh switch-case.
- Vo ng la p for, while, do-while,...
Khi gặp lệnh break, chương trì nh se thoát khỏi le nh switch hoa c vo ng la p gần nhất.
int x = 2;
switch (x) {
  case 1: 
    cout << "So mot\n"; break;
  case 2: 
    cout << "So hai\n"; break;
  case 3: 
    cout << "So ba\n"; break;
  default: 
    cout << "Khong biet\n";
}
Output
So hai
Lệnh break

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Sai
Đie u kie n
Bie u thư c 2
Bie u thư c 1
Đu ng
<điều kiện> ? <biểu thức 1> : <biểu thức 2>;
Ne u đie u kie n đúng thì ke t qua  la biểu thức 1
Ne u đie u kie n sai thì ke t qua  la biểu thức 2
Toán tử ba ngôi

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Sai
a > b
b
a
Đu ng
int max = a > b ? a : b;
a = 6
b = 3
max có giá trị là 6
max = a > b ? a : b;
Toán tử ba ngôi

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Sốchính phương là sốtựnhiên có căn bậc hai là một sốtựnhiên. Hay nói cách khác, sốchính
phương là sốtựnhiên có thểbiểu diễn dưới dạng bình phương của một sốnguyên.
Kiểm tra số chính phương:
- Tì nh ca n ba c hai k = sqrt(n).
- La y pha n nguye n cu a k.
- Kie m tra la i ne u k * k == n thì n la  so  chì nh phương.  
Số chính phương

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int k = sqrt(n);
if (k * k == n) {
  cout << "n la so chinh phuong";
} else {
  cout << "n khong phai so chinh phuong";
}
Số chính phương

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_021
Kiểm tra số chẵn hay lẻ
2
UEC_022
Kiểm tra ký tự chữ cái
3
UEC_023
Kiểm tra sốchính phương
4
UEC_024
Trò chơi kéo búa bao
5
UEC_025
Tìm thứ trong tuần
6
UEC_026
Máy tính cơ bản
7
UEC_027
Chữ số hàng trăm
8
UEC_028
Tìm số lớn và nhỏ nhất
9
UEC_029
Kiểm tra năm nhuận
10
UEC_030
Giá vé xem phim
Bài tập trên trang UPCODER

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
11
UEC_031
Cộng thêm thời gian
12
UEC_032
Kiểm tra tam giác
13
UEC_033
Ngày của tháng
14
UEC_034
Kiểm tra ngày hợp lệ
15
UEC_035
Xếp loại môn học
16
UEC_036
Tính tiền karaoke
17
UEC_037
Tính tiền điện
18
UEC_038
Thập Can Thập Nhị Chi 
19
UEC_039
In tài liệu
20
UEC_040
Giải phương trình bậc nhất
Bài tập trên trang UPCODER
