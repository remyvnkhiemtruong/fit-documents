# Chương 1: Giới thiệu Hệ quản trị Cơ sở dữ liệu (DBMS)

> Nguồn gốc: `Chuong-1-Gioi-thieu-DBMS-2019.pdf` (51 trang)

## Trang 1

CÁC HỆ QUẢN TRỊ CSDL
ĐẠI HỌC SƯ PHẠM TP.HCM
KHOA CÔNG NGHỆ THÔNG TIN
Phiên bản 2019

## Trang 2

Nội dung học phần
Chương 1. TỔNG QUAN 
Chương 2. TỔ CHỨC LƯU TRỮ
Chương 3. TỐI ƯU TRUY VẤN 
Chương 4. LẬP TRÌNH VỚI CURSORS 
Chương 5. XỬ LÝ TRUY XUẤT ĐỒNG THỜ

## Trang 3

CÁC HỆ QUẢN TRỊ CSDL
CHƯƠNG 
CHƯƠNG 1: TỔNG QUAN
1: TỔNG QUAN

## Trang 4

Tài liệu tham khảo
[1] Nguyễn An Tế, Nguyễn Tiến Dũng, Nguyễn Thúy Ngọc, 
Slide bài giảng Các hệ CSDL, 2011-2012
[2] Lê Minh Triết, Slide bài giảng DBMS, 2010-2014
[3] Bộ môn HTTT, Khoa CNTT, ĐHKHTN, Bài giảng DBMS.
[4] Ramez Elmasri, Shamkant B. Navathe, Fundamentals 
of Database Systems, 4th Edition, 2003.
[5] Jeffrey D. Ullman, Jennifer Widom, Hector Garcia-
Monlina, Database Systems: The complete Book, 2001.

## Trang 5

Chương 1. TỔNG QUAN
1. Cơ sở dữ liệu (CSDL)  
1.1 Giới thiệu 
1.1 Giới thiệu 
1.2 Lịch sử phát triển 
1.2 Lịch sử phát triển 
1.3 Đặc điểm của cách tiếp cận CSDL 
1.3 Đặc điểm của cách tiếp cận CSDL 
1.4 Lợi ích của cách tiếp cận CSDL 
1.4 Lợi ích của cách tiếp cận CSDL 
2. Hệ quản trị cơ sở dữ liệu (HQT-CSDL) 
2.1 Các loại mô hình 
2.1 Các loại mô hình 
2.2 Phân loại các HQT
2.2 Phân loại các HQT-
-CSDL 
CSDL 
2.3 Kiến trúc của các hệ QT
2.3 Kiến trúc của các hệ QT-
-CSDL 
CSDL

## Trang 6

2. Hệ quản trị cơ sở dữ liệu (HQT-CSDL) 
2.1 Các loại mô hình:

Mô
Môhình
hìnhdữ
dữliệu
liệumô
môtả
tảcách
cáchtổ
tổchức
chứcdữ
dữ
liệu
liệubên
bêntrong
trongCSDL
CSDL.
.

Mô
Môhình
hìnhdữ
dữliệu
liệucòn
cònmô
môtả
tảmối
mốiquan
quanhệ
hệ
dữ
dữliệu
liệuvà
vàcác
cácràng
ràngbuộc
buộcđược
đượcđịnh
định
nghĩa
nghĩatrên
trêndữ
dữliệu
liệuđó
đó.
.

## Trang 7

2.1 Các loại mô hình
o
oMô hình dữ liệu phân  cấp
Mô hình dữ liệu phân  cấp
o
oMô hình dữ liệu mạng
Mô hình dữ liệu mạng
o
oMô hình dữ liệu quan  hệ
Mô hình dữ liệu quan  hệ
o
oMô hình thực thể  kết hợp
Mô hình thực thể  kết hợp
o
oMô hình dữ liệu hướng đối tượng
Mô hình dữ liệu hướng đối tượng

## Trang 8

2.1 Các loại mô hình
Ví dụmô hình dữliệu phân cấp
SVien
TenSV
Lop
Nganh
HPhan
TenHP
SLuong
MHoc
TenMH
Khoa
TinChi
Mức 2:
Mức 2:
Mức 1:
Mức 1:
Mức 3:
Mức 3:
KQua
DiemTH
DiemLT

## Trang 9

2.1 Các loại mô hình
Mô hình dữliệu phân cấp
Hierarchical data model
Mô hình là một cây (tree)
Mỗi nút của cây biểu diễn một thực thể
Giữa nút con và nút cha được liên hệ
với nhau theo 1 mối quan hệxác định

## Trang 10

2.1 Các loại mô hình
M.H. dữ liệu phân cấp  Hierarchical data model
Loại mẩu tin:
Đặc trưng cho 1 loại đối tượng riêng biệt
Loại mối liên hệ: kiểu liên hệphân cách
Mối liên hệgiữa mẩu tin chủvà mẩu tin thành viên1
1:
:n
n
Mối liên hệgiữa mẩu tin thành viên và mẩu tin chủ1
1:
:1
1
Giữa 2 mẩu tin chỉtồn tại 1 mối liên hệduy nhất

## Trang 11

2.1 Các loại mô hình
Ví dụmô hình mạng
SVien
MHoc     
HPhan
KQua
DKien
SVIEN_DIEM
MHOC_MO
MHOC_SAU
MHOC_TRUOC
KQUA_HPHAN

## Trang 12

2.1 Các loại mô hình
Mô hình dữliệu mạng
Network data model
Loại  mẩu  tin  (record   type):
Đặc  trưng   cho  1  loại  đối tượng  riêng biệt
Mẩu tin (record): 
Là thể  hiện của 1 loại mẩu  tin
Loại liên hệ (set  type):
Sự liên kết giữa loại mẩu  tin chủ và loại mẩu  tin 
thành  viên

## Trang 13

2.1 Các loại mô hình
Mô hình dữliệu mạng
Network data model

## Trang 14

Mặt hạn chế
Mô hình dữliệu mạng
Network data model

## Trang 15

2.1 Các loại mô hình
M.H. dữ liệu phân cấp   Hierarchical data model
Mô hình dữ liệu mạng   Network data model
Khảnăng diễn đạt ngữnghĩa kém so với các
mối liên hệphức tạp của dữliệu trong thực tế
Mô hình thểhiện ởcấp thấp gần với mức lưu
trữ: khó khăn khi môi trường ứng dụng thay
đổi

## Trang 16

2.1 Các loại mô hình
Ví dụmô hình dữliệu quan hệ
SVien
MaSV
Ten
Lop
Nganh
Hoc
MaSV
MaHP
DiemLT
DiemTH
HPhan
MaHP
SLuong
MaMH
MHoc
MaMH
TenMH
Khoa
TinChi
DKien
MaMH
MaMHTruoc

## Trang 17

2.1 Các loại mô hình
MH dữ liệu quan hệ   Relational data  model
Thuộc tính
Lược đồ quan  hệ
Bộ
Quan hệ
Khóa
SVien
MaSV
Ten
Lop
Nganh

## Trang 18

2.1 Các loại mô hình
Ví dụmô hình dữliệu thực thểkết hợp
SVien
hoc
HPhan
mo
MHoc
dieukien
Nganh
MaSV
Lop
Diem
(1,n)
(0,n)
Ten
(1,1)
mhoctruoc
mhocsau
(0,n)
(0,n)
Tinchi
MaMH
Khoa
TenMH
(0,n)
Hocky
Gvien
Nam
MaHP

## Trang 19

2.1 Các loại mô hình
MH thực thể kết hợp  Entity relationship model
oThực thể (Entity) là các đối tượng, nơi chốn, 
con người… cần lưu giữ thông tin.
oThực thểđược đặt tên và được vẽtrong
hình chữnhật.
Svien
(Tên)
(Tên)
Nganh
MaSV
Lop
Ten
o
oThuộc  tính  khóa
Thuộc  tính  khóa
o
oThuộc  tính
Thuộc  tính

## Trang 20

2.1 Các loại mô hình
MH thực thể kết hợp  Entity relationship model
oThực thểcó 2 loại là thực thểđộc lập và thực
thểphụthuộc.
oThực thểphụthuộc còn được gọi là thực thể
yếu là thực thểmà sựtồn tại của nó phụthuộc
vào một thực thểkhác.
oThực thểyếu được mô tảbằng hình chữnhật
có các cạnh bên ngoài là cạnh kép.

## Trang 21

2.1 Các loại mô hình
MH thực thể kết hợp  Entity relationship model
Mối quan hệthểhiện sựcộng tác giữa 2 thực thể,
được thểhiện bằnghình
hìnhthoi
thoi chính giữa có tên quan
hệđó.
Mối quan hệcó thểđược tồn tại trên 2 thực thể
hoặc trên cùng 1 thực thể. Giữa hai thực thểcó thểcó
nhiều mối quan hệ.
Quan hệ  1 
Quan hệ  1 –
–1  |   Quan hệ  1 
1  |   Quan hệ  1 –
–n  |  Quan hệ  n 
n  |  Quan hệ  n -
-n
n

## Trang 22

2.1 Các loại mô hình
MH hướng đối tượng
Object oriented data model
Dựa
trên
cách
tiếp
cận hướng
đối tượng
bao
gồm các khái niệm
o Lớp
(class)
o Kế thừa 
(inheritance)
o Kế thừa bội 
(multi-inheritance)
o Tính đóng gói (encapsulation)
o Tính đa hình
(polymorphism) 
o Tái sử dụng    (reuse)
Đặc trưng cơ bản

## Trang 23

2.1 Các loại mô hình
Ví dụmô hình dữliệu hướng đối tượng
SVien
Ten
Lop
Nganh
LapTKB()
InBangDiem()
Diem
DiemTH
DiemLT
DiemPrj
SuaDiem()
HPhan
Ten
SLuong
0..*
1..*
hoc
0..*
1..*
MHoc
Ten
Khoa
SoTinChi
CapNhatSTC()
0..*
1
0..*
1
mo
0..*
0..*
Dieu kien
+MHoc truoc
+MHoc sau
0..*
0..*

## Trang 24

2. Hệ quản trị cơ sở dữ liệu (HQT-CSDL)
2.2 Phân loại các HQT-CSDL 
Các tiêu chí phân  loại
Mô hình dữ liệu
Mô hình dữ liệu

Số người sử dụng
Số người sử dụng

Số trạm
Số trạm

Mục tiêu
Mục tiêu

## Trang 25

2.2 Phân loại các HQT-CSDL
Dựa vào mô hình dữ liệu
o
oMô hình dữ liệu phân  cấp
Mô hình dữ liệu phân  cấp
o
oMô hình dữ liệu mạng
Mô hình dữ liệu mạng
o
oMô hình dữ liệu quan  hệ
Mô hình dữ liệu quan  hệ
o
oMô hình thực thể  kết hợp
Mô hình thực thể  kết hợp
o
oMô hình dữ liệu hướng đối tượng
Mô hình dữ liệu hướng đối tượng

## Trang 26

2.2 Phân loại các HQT-CSDL
Dựa vào số người sử dụng
–
–1 người sử dụng
1 người sử dụng
–
–Nhiều người sử dụng
Nhiều người sử dụng

## Trang 27

2.2 Phân loại các HQT-CSDL
Dựa vào số trạm
o
oCSDL tập trung 
CSDL tập trung 
(
(trên 
trên 1 
1 máy và 1 CSDL
máy và 1 CSDL)
)
o
oCSDL 
CSDL phân  
phân  tán
tán
(nhiều 
(nhiều máy sử dụng, 
máy sử dụng, 
nhiều 
nhiều CSDL)
CSDL)

## Trang 28

2.2 Phân loại các HQT-CSDL
Dựa vào mục đích sửdụng

Mục
Mụcđích
đíchthông
thôngdụng
dụng(OLTP)
(OLTP)

Mục
Mụcđích
đíchđặc
đặcbiệt
biệt:
:đặt
đặtvé
vémáy
máybay,
bay,hệ
hệ
thống
thốngdanh
danhmục
mụcđiện
điệnthoại
thoại…
…DBMS
DBMScần
cần
phải
phảihỗ
hỗtrợ
trợchức
chứcnăng
nănggiải
giảiquyết
quyếttranh
tranh
chấp
chấpđồng
đồngthời
thờilớn
lớn

Phân
Phântích
tíchdữ
dữliệu
liệu

## Trang 29

2.3 Kiến trúc của hệ quản trị CSDL
2.3 Kiến trúc của hệ quản trị CSDL
2.3.1. Kiến trúc Three-Schema 
(kiến trúc 3 lược đồ)
2.3.2 Tổ chức hệ CSDL
2.3.3 Các modules của HQT-CSDL

## Trang 30

2.3 Kiến trúc của hệ quản trị CSDL
2.3 Kiến trúc của hệ quản trị CSDL

## Trang 31

2.3 Kiến trúc của hệ quản trị CSDL
2.3 Kiến trúc của hệ quản trị CSDL

## Trang 32

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)

## Trang 33

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Mức
bên
trong
(Internal Level)
Mô tảcách tổchức
vật lý của CSDL
o
oMô
Môtả
tảcấu
cấutrúc
trúc
lưu
lưutrữ
trữdùng
dùng để
để
truy
truyxuất
xuấtthông
thôngtin
tin
hiệu
hiệuquả
quả
o
oSử
Sửdụng
dụng lược
lược
đồ
đồdữ
dữliệu
liệu vật
vật
lý
lý

## Trang 34

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Mức quan  niệm 
(Conceptual Level)
o
oMô
Môhình
hìnhhóa
hóathế
thếgiới
giới
thực
thực
o
oĐịnh
Địnhnghĩa
nghĩacấu
cấutrúc,
trúc,
kiểu
kiểudữ
dữliệu
liệu
o
oSử
Sửdụng
dụngmô
môhình
hìnhquan
quan
niệm
niệm
dữ
dữ
liệu
liệu
(Conceptual
(ConceptualSchema)
Schema)

## Trang 35

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Mức bên ngoài 
(External Level)
o Mô  tả   các   khung   nhìn   
bên   ngoài (External 
view) của end-users
o Đảm  bảo  mức  độ  an  
toàn  dữ  liệu:

chỉ  
chỉ  có  những   người  
có  những   người  
có  quyền   
có  quyền   hạn
hạn

mới truy cập được  dữ 
mới truy cập được  dữ 
liệu liên quan
liệu liên quan

## Trang 36

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Ánh xạ (Mapping)
Quá 
Quá trình  chuyển  tải  yêu  cầu  và kết  quả  trả  
trình  chuyển  tải  yêu  cầu  và kết  quả  trả  
về giữa  các mức với nhau
về giữa  các mức với nhau

## Trang 37

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Kiến trúc Three-Schema thể  hiện tính độc  
lập dữ liệu (Data Independence):
o
oĐộc lập dữ liệu ở mức vật lý
Độc lập dữ liệu ở mức vật lý
o
oĐộc lập dữ liệu ở mức logic
Độc lập dữ liệu ở mức logic

## Trang 38

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Việc tổchức lại hay thay đổi CSDL vật lý chỉ
làm thay đổi hiệu quảtính toán của chương
trình ứng
dụng
mà không
đòi hỏi viết lại
chương trình

## Trang 39

2.3.1. Kiến trúc Three-Schema (K.T. 3 lược đồ)
Việc thay đổi lược đồquan niệm như: thêm
thông tin, thay đổi ràng buộc, thêm thực
thể…không làm thay đổi, ảnh hưởng đến
chương trình ứng dụng

## Trang 40

2.3.2 Tổ chức hệ CSDL
Centralized
DBMS
Client/Server
Three-Tier
Client/Server

## Trang 41

2.3.2 Tổ chức hệ CSDL
Centralized 
Centralized DBMS
DBMS
1 máy tính bao gồm tất  cả:
o
oHQT
HQT-
-CSDL 
CSDL (SQL Server,  Oracle, …)
(SQL Server,  Oracle, …)
o
oPhần 
Phần mềm  triển khai + tiện ích (.NET, …)
mềm  triển khai + tiện ích (.NET, …)
o
oChương 
Chương trình ứng 
trình ứng dụng
dụng
(Quản  
(Quản  lý giáo vụ, …)
lý giáo vụ, …)

## Trang 42

2.3.2 Tổ chức hệ CSDL
Kiến trúc Client/Server
Kiến trúc Client/Server
Client
kết
nối với server
(LAN, WAN)
tham
gia thực hiện một sốchức năng:
o
oGiao
Giaotiếp
tiếpgiữa
giữangười
ngườidùng
dùngvà
vàhệ
hệthống
thống
o
oGửi
Gửiyêu
yêucầu
cầuđược
đượctruy
truycập
cậptài
tàinguyên
nguyêntại
tại
server
server

## Trang 43

2.3.2 Tổ chức hệ CSDL
Kiến trúc Client/Server
Kiến trúc Client/Server
Server  thực hiện các chức năng  chuyên  biệt:
o
oFile 
File Server                       
Server                       
o
oPrinter 
Printer Server                                 
Server                                 
o
oWeb 
Web Server 
Server 
o
oEmail 
Email Server
Server

## Trang 44

2.3.2 Tổ chức hệ CSDL
Kiến trúc Client/Server
Kiến trúc Client/Server
ODBC (Open
Database Connectivity):
cung
cấp
API
(Application
Program
Interface) cho phép từClient có thểgọi
thực hiện ứng dụng trên HQT-CSDL
Từ
Client
có
thể
kết
nối
với
nhiều
HQT-CSDL
Hầu hết các HQT-CSDL hiện nay đều
cung cấp driver ODBC

## Trang 45

2.3.2 Tổ chức hệ CSDL
Kiến trúc 3 lớp 
Kiến trúc 3 lớp Client/Server
Client/Server
Phổ biến đối với các ứng dụng  Web
Bổ sung  thêm  tầng  giữa (trung  gian) 
gọi là Application Server  hay Web Server
oChứa 
Chứa phần  mềm  kết nối, quy tắc ràng  buộc 
phần  mềm  kết nối, quy tắc ràng  buộc 
dữ liệu,…
dữ liệu,…
o
oĐóng  
Đóng  vai  trò  cầu  nối  trung  gian  giữa  việc  
vai  trò  cầu  nối  trung  gian  giữa  việc  
chuyển  đổi thông  tin từ client đến  server
chuyển  đổi thông  tin từ client đến  server

## Trang 46

2.3.2 Tổ chức hệ CSDL
Kiến trúc 3 lớp 
Kiến trúc 3 lớp Client/Server
Client/Server

## Trang 47

2.3.2 Tổ chức hệ CSDL
Kiến trúc 3 lớp 
Kiến trúc 3 lớp Client/Server
Client/Server

## Trang 48

3.3 Các modules của HQT-CSDL
Reference: Fundamentals of DB Systems 4th Edition 
Reference: Fundamentals of DB Systems 4th Edition 
(Ramez Elmasri, Shamkant B.Navathe)
(Ramez Elmasri, Shamkant B.Navathe)

## Trang 49

3.3 Các modules của HQT-CSDL
DML
compiler:
thực
hiện
việc
định
nghĩa
lược
đồ(meta-data) trong DBMS catalog
DBMS catalog: chứa thông tin vềtên, kích
thước
file, kiểu dữliệu, nơi lưu trữcủa từng
file, các ràng buộc…
Runtime DB processor: quản lý việc truy cập
DB tại thời gian thực, ghi lại các hoạt động cập
nhật trên DB

## Trang 50

3.3 Các modules của HQT-CSDL
Query Compiler: biên dịch câu lệnh truy vấn 
tương  tác mà người dùng  nhập  vào

## Trang 51

3.3 Các modules của HQT-CSDL
Precompiler:
lấy
câu
lệnh
DML từchương
trình
ứng dụng
được
viết bằng
ngôn
ngữ
lập trình tổng quát
