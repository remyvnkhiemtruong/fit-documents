# Lab 1: Quản lý bóng đá (QLBD)

> Nguồn gốc: `DBMS_Lab_1_QLBD.pdf` (10 trang)

## Trang 1

THỰC HÀNH MÔN CÁC HỆ CƠ SỞ DỮ LIỆU – BÀI TẬP SỐ 1 
 
1. Cơ sở dữ liệu “Quản lý Giải bóng đá vô địch quốc gia V-League” 
• CAUTHU (MACT, HOTEN, VITRI, NGAYSINH, DIACHI, MACLB, MAQG, SO) 
Diễn giải: Mỗi cầu thủ có một mã số duy nhất (MACT), một họ tên (HOTEN), một 
ngày sinh (NGAYSINH), địa chỉ (DIACHI), thuộc một câu lạc bộ (MACLB), thuộc một 
quốc gia (MAQG), giữ một vị trí trên sân (VITRI), vị trí trên sân của cần thủ chỉ thuộc 
một trong các vị trí sau: Thủ môn, Tiền đạo, Tiền vệ, Trung vệ, Hậu vệ; có một số áo 
(SO), cầu thủ thuộc cùng một câu lạc bộ phải có số áo khác nhau. 
• QUOCGIA (MAQG, TENQG) 
Diễn giải: Mỗi quốc gia có một mã số duy nhất (MAQG) để phân biệt với các quốc 
gia khác, một tên duy nhất (TENQG). 
• CAULACBO(MACLB, TENCLB, MASAN, MATINH) 
Diễn giải: Mỗi câu lạc bộ có một mã duy nhất (MACLB), một tên (TENCLB) duy 
nhất, quản lý một sân bóng (MASAN), thuộc một tỉnh thành (MATINH). Mỗi câu lạc bộ 
chỉ được phép đăng ký tối đa 8 cầu thủ nước ngoài. 
• TINH (MATINH, TENTINH) 
Diễn giải: Mỗi tỉnh/thành có một mã số duy nhất (MATINH), tên tỉnh/thành 
(TENTINH) duy nhất. 
• SANVD (MASAN, TENSAN, DIACHI) 
Diễn giải: Mỗi sân bóng có một mã số duy nhất (MASAN), một tên sân duy nhất 
(TENSAN), một địa chỉ (DIACHI) cụ thể. 
• HUANLUYENVIEN (MAHLV, TENHLV, NGAYSINH, DIACHI, DIENTHOAI, 
MAQG) 
Diễn giải: Mỗi huấn luyện viên có một mã số duy nhất (MAHLV), một họ tên 
(TENHLV), một ngày sinh (NGAYSINH), một địa chỉ (DIACHI), một điện thoại, thuộc 
một quốc gia (MAQG). 
 BỘ GIÁO DỤC VÀ ĐÀO TẠO 
TRƯỜNG ĐẠI HỌC SƯ PHẠM TP.HCM 
KHOA CÔNG NGHỆ THÔNG TIN 
http://www.fit.hcmup.edu.vn

## Trang 2

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 2 
• HLV_CLB(MAHLV, MACLB, VAITRO) 
Diễn giải: Một câu lạc bộ có thể có nhiều huấn luyên viên (MAHLV), một huấn luyện 
viên có thể tham gia huấn luyện cho nhiều câu lạc bộ (MACLB) với một vai trò 
(VAITRO), vai trò của huấn luyện viên trong một câu lạc  bộ thuộc một trong các vai trò 
sau: HLV chính, HLV phụ, HLV thể lực, HLV thủ môn. Mỗi câu lạc bộ chỉ có tối đa 2 
HLV chính. 
• TRANDAU(MATRAN, NAM, VONG, NGAYTD, MACLB1, MACLB2, MASAN, 
KETQUA) 
Diễn giải:  Mỗi trận đấu của một vòng đấu (VONG) trong mùa giải (NAM) có một 
mã số duy nhất (MATRAN), được tổ chức thi đấu trên sân (MASAN) vào một ngày 
(NGAYTD) với sự tham gia của 2 câu lạc bộ có mã MACLB1, MACLB2, có kết quả 
(KETQUA). 
• BANGXH(MACLB, NAM, VONG, SOTRAN, THANG, HOA, THUA, HIEUSO, 
DIEM, HANG) 
Diễn giải:  Bảng xếp hạng cho biết kết quả xếp hạng vòng đấu (VONG) trong mùa 
giải (NAM) của đội bóng (MACLB) với số trận đã đấu (SOTRAN), trong đó số trận 
thắng (THANG), số trận hòa (HOA), số trận thua (THUA), có hiệu số bàn thắng – thua 
(HIEUSO), tổng điểm (DIEM), xếp hạng (HANG). 
• THAMGIA(MATD, MACT, SOTRAI) 
Diễn giải:  Cầu thủ (MACT) tham gia vào trận đấu (MaTD) có số trái (SOTRAI) đá 
lọt lưới đối phương. 
 
1.1. Mô tả chi tiết quan hệ và thể hiện của quan hệ: 
 
 CAUTHU (MACT, HOTEN, VITRI, NGAYSINH, DIACHI, MACLB, MAQG, SO) 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Ghi chú 
1
MACT 
NUMERIC
KHÓA CHÍNH, TĂNG TỰĐỘNG
2 
HOTEN 
NVARCHAR(100) 
BẮT BUỘC 
3 
VITRI 
NVARCHAR(20) 
BẮT BUỘC 
4 
NGAYSINH 
DATETIME 
 
5 
DIACHI 
NVARCHAR(200) 
 
6
MACLB 
VARCHAR (5)
BẮT BUỘC
7
MAQG 
VARCHAR (5)
BẮT BUỘC

## Trang 3

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 3 
8 
SO 
INT 
BẮT BUỘC 
 
 
 
 
• QUOCGIA(MAQG, TENQG) 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Ghi chú 
1 
MAQG 
VARCHAR (5) 
KHÓA CHÍNH 
2 
TENQG 
NVARCHAR(60) 
BẮT BUỘC

## Trang 4

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 4 
• CAULACBO(MACLB, TENCLB, MASAN, MATINH) 
 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Ghi chú 
1 
MACLB 
VARCHAR (5) 
KHÓA CHÍNH 
2 
TENCLB 
NVARCHAR(100)
BẮT BUỘC 
3 
MASAN 
VARCHAR (5) 
BẮT BUỘC 
4 
MATINH 
VARCHAR (5) 
BẮT BUỘC 
 
 
 
• TINH (MATINH, TENTINH) 
STT
Thuộc tính 
Kiểu dữ liệu 
Ghi chú 
1 
MATINH 
VARCHAR (5) 
KHÓA CHÍNH 
2 
TENTINH 
NVARCHAR(100)
BẮT BUỘC

## Trang 5

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 5 
 
• SANVD (MASAN, TENSAN, DIACHI) 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Ghi chú 
1 
MASAN 
VARCHAR (5) 
KHÓA CHÍNH 
2 
TENSAN 
NVARCHAR(100)
BẮT BUỘC 
3 
DIACHI 
NVARCHAR(100)
 
 
 
• HUANLUYENVIEN (MAHLV, TENHLV, NGAYSINH, DIACHI, DIENTHOAI, 
MAQG)

## Trang 6

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 6 
STT
Thuộc tính 
Kiểu dữ liệu 
Diễn giải 
1 
MAHLV 
VARCHAR (5) 
KHÓA CHÍNH 
2 
TENHLV 
NVARCHAR(100) 
BẮT BUỘC 
3 
NGAYSINH 
DATETIME 
 
4 
DIACHI 
NVARCHAR(100) 
 
5 
DIENTHOAI 
NVARCHAR(20) 
 
6 
MAQG 
VARCHAR (5) 
BẮT BUỘC 
 
 
• HLV_CLB(MAHLV, MACLB, VAITRO) 
STT
Thuộc tính 
Kiểu dữ liệu 
Diễn giải 
1 
MAHLV 
VARCHAR (5) 
KHÓA CHÍNH 
2 
MACLB 
VARCHAR (5) 
KHÓA CHÍNH 
3 
VAITRO 
NVARCHAR(100)
BẮT BUỘC 
 
 
• TRANDAU(MATRAN, NAM, VONG, NGAYTD, MACLB1, MACLB2, MASAN, 
KETQUA) 
STT
Thuộc tính 
Kiểu dữ liệu 
Diễn giải 
1 
MATRAN 
NUMERIC 
KHÓA CHÍNH, TĂNG TỰĐỘNG
2 
NAM 
INT 
BẮT BUỘC

## Trang 7

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 7 
3 
VONG 
INT 
BẮT BUỘC 
4 
NGAYTD 
DATETIME 
BẮT BUỘC 
5 
MACLB1 
VARCHAR (5) 
BẮT BUỘC
6 
MACLB2 
VARCHAR (5) 
BẮT BUỘC 
7 
MASAN 
VARCHAR (5) 
BẮT BUỘC 
8 
KETQUA 
VARCHAR (5) 
BẮT BUỘC
 
 
• BANGXH(MACLB, NAM, VONG, SOTRAN, THANG, HOA, THUA, HIEUSO, 
DIEM, HANG) 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Diễn giải 
1 
MACLB 
VARCHAR (5) 
KHÓA CHÍNH
2 
NAM 
INT 
KHÓA CHÍNH
3 
VONG 
INT 
KHÓA CHÍNH
4 
SOTRAN 
INT 
BẮT BUỘC
5 
THANG 
INT 
BẮT BUỘC
6 
HOA 
INT 
BẮT BUỘC
7 
THUA 
INT 
BẮT BUỘC
8 
HIEUSO 
VARCHAR (5) 
BẮT BUỘC
9 
DIEM 
INT 
BẮT BUỘC
10 
HANG 
INT 
BẮT BUỘC
 
MACLB NAM VONG SOTRAN THANG HOA THUA HIEUSO DIEM HANG
BBD 
2009 
1 
1 
1 
0 
0 
3-0 
3 
1 
KKH 
2009 
1 
1 
0 
1 
0 
1-1 
1 
2 
GDT
2009
1
1
0
1
0
1-1
1
3
TPY
2009
1
0
0
0
0
0-0
0
4
SDN 
2009 
1 
1 
0 
0 
1 
0-3 
0 
5 
TPY 
2009 
2 
1 
1 
0 
0 
5-0 
3 
1 
BBD 
2009 
2 
2 
1 
0 
1 
3-5 
3 
2 
KKH 
2009 
2 
2 
0 
2 
0 
3-3 
2 
3 
GDT 
2009 
2 
1 
0 
1 
0 
1-1 
1 
4 
SDN
2009
2
2
1
1
0
2-5
1
5
BBD
2009
3
3
2
0
1
4-5
6
1

## Trang 8

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 8 
GDT 
2009 
3 
2 
1 
1 
0 
3-1 
4 
2 
TPY 
2009 
3 
2 
1 
0 
1 
5-2 
3 
3 
KKH 
2009 
3 
3 
0 
2 
1 
3-4 
2 
4 
SDN 
2009 
3 
2 
1 
1 
0 
2-5 
1 
5 
BBD
2009
4
4
2
1
1
6-7
7
1
GDT
2009
4
3
1
2
0
5-1
5
2
KKH 
2009 
4 
4 
1 
2 
1 
4-4 
5 
3 
TPY 
2009 
4 
3 
1 
0 
2 
5-3 
3 
4 
SDN 
2009 
4 
2 
1 
1 
0 
2-5 
1 
5 
• THAMGIA(MATD, MACT, SOTRAI) 
 
STT
Thuộc tính 
Kiểu dữ liệu 
Diễn giải 
1 
MATD 
NUMERIC 
KHÓA CHÍNH
2 
MACT 
NUMERIC 
KHÓA CHÍNH
3 
SOTRAI 
INT

## Trang 9

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 9 
1.2. Relationship 
 
 
2. Yêu cầu thực hành 
PHẦN 1: Truy vấn cơ bản 
1. Cho biết mã số, họ tên, ngày sinh, địa chỉ và vị trí của các cầu thủ thuộc đội bóng 
“SHB Đà Nẵng” có quốc tịch “Bra-xin”. 
2. Cho biết tên cầu thủ đã ghi từ 2 bàn thắng trở lên trong một trận đấu. 
3. Cho biết kết quả (MATRAN, NGAYTD, TENSAN, TENCLB1, TENCLB2, 
KETQUA) các trận đấu thuộc vòng 3 của mùa bóng năm 2009. 
4. Cho biết mã huấn luyện viên, họ tên, ngày sinh, địa chỉ, vai trò và tên CLB đang 
làm việc của các huấn luyện viên có quốc tịch “Việt Nam”.

## Trang 10

Thực hành CÁC HỆ CSDL – Bài 01 
FIT, HCMUP 
Trang 10 
PHẦN 2: Các phép toán trên nhóm 
5. Cho biết mã câu lạc bộ, tên câu lạc bộ, tên sân vận động, địa chỉ và số lượng cầu thủ 
nước ngoài (có quốc tịch khác “Viet Nam”) tương ứng của các câu lạc bộ có nhiều hơn 2 
cầu thủ nước ngoài. 
6. Cho biết tên tỉnh, số lượng cầu thủ đang thi đấu ở vị trí tiền đạo trong các câu lạc bộ 
thuộc địa bàn tỉnh đó quản lý. 
7. Cho biết tên câu lạc bộ, tên tỉnh mà CLB đang đóng nằm ở vị trí cao nhất của bảng xếp 
hạng của vòng 3, năm 2009. 
PHẦN 3: Các toán tử nâng cao 
8. Cho biết tên huấn luyện viên đang nắm giữ một vị trí trong một câu lạc bộ mà chưa có 
số điện thoại. 
9. Liệt kê các huấn luyện viên thuộc quốc gia Việt Nam chưa làm công tác huấn luyện tại 
bất kỳ một câu lạc bộ nào. 
10. Liệt kê các cầu thủ đang thi đấu trong các câu lạc bộ có thứ hạng ở vòng 3 năm 2009 lớn 
hơn 6 hoặc nhỏ hơn 3. 
11. Cho biết danh sách các trận đấu (NGAYTD, TENSAN, TENCLB1, TENCLB2, 
KETQUA) của câu lạc bộ CLB đang xếp hạng cao nhất tính đến hết vòng 3 năm 2009. 
PHẦN 4: Xử lý chuỗi, ngày giờ 
12. Cho biết NGAYTD, TENCLB1, TENCLB2, KETQUA các trận đấu diễn ra vào tháng 
3 trên sân nhà mà không bị thủng lưới. 
13. Cho biết mã số, họ tên, ngày sinh (dd/MM/yyyy) của những cầu thủ có họ lót là 
“Công”. 
14. Cho biết mã số, họ tên, ngày sinh của những cầu thủ có họ không phải là họ “Nguyễn”. 
15. Cho biết mã huấn luyện viên, họ tên, ngày sinh, địa chỉ của những huấn luyện viên 
Việt Nam có tuổi nằm trong khoảng 35 – 40. 
16. Cho biết tên câu lạc bộ có huấn luyện viên trưởng sinh vào ngày 20 tháng 5. 
17. Cho biết tên câu lạc bộ, tên tỉnh mà CLB đang đóng có số bàn thắng nhiều nhất tính đến 
hết vòng 3 năm 2009. 
PHẦN 5: Truy vấn con 
18. Cho biết mã câu lạc bộ, tên câu lạc bộ, tên sân vận động, địa chỉ và số lượng cầu thủ nước ngoài 
(có quốc tịch khác “Việt Nam”) tương ứng của các câu lạc bộ có nhiều hơn 2 cầu thủ nước 
ngoài. 
19. Cho biết tên câu lạc bộ, tên tỉnh mà CLB đang đóng có hiệu số bàng thắng bại cao nhất năm 
2009. 
20. Cho biết danh sách các trận đấu (NGAYTD, TENSAN, TENCLB1, TENCLB2, KETQUA) 
của câu lạc bộ CLB có thứ hạng thấp nhất trong bảng xếp hạng vòng 3 năm 2009. 
21. Cho biết mã câu lạc bộ, tên câu lạc bộ đã tham gia thi đấu với tất cả các câu lạc bộ còn 
lại (kể cả sân nhà và sân khách) trong mùa giải năm 2009. 
22. Cho biết mã câu lạc bộ, tên câu lạc bộ đã tham gia thi đấu với tất cả các câu lạc bộ còn 
lại (chỉ tính sân nhà) trong mùa giải năm 2009.

---

## Script SQL đính kèm (`ch_lab1_data.sql`)

```sql
��u s e   m a s t e r 
 
 g o 
 
 
 
 c r e a t e   d a t a b a s e   Q L B o n g D a 
 
 g o 
 
 
 
 u s e   Q L B o n g D a 
 
 g o 
 
 
 
 c r e a t e   t a b l e   Q U O C G I A 
 
 ( 
 
 	 M A Q G   v a r c h a r ( 5 ) , 
 
 	 T E N Q G   n v a r c h a r ( 6 0 )   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ q u o c g i a   p r i m a r y   k e y   ( M A Q G ) , 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   T I N H   
 
 ( 
 
 	 M A T I N H   v a r c h a r ( 5 ) , 
 
 	 T E N T I N H   n v a r c h a r ( 1 0 0 )   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ t i n h   p r i m a r y   k e y   ( M A T I N H ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   S A N V D 
 
 ( 
 
 	 M A S A N   v a r c h a r ( 5 ) , 
 
 	 T E N S A N   n v a r c h a r ( 1 0 0 )   n o t   n u l l , 
 
 	 D I A C H I   n v a r c h a r ( 1 0 0 ) , 
 
 	 c o n s t r a i n t   p k _ s a n v d   p r i m a r y   k e y   ( M A S A N ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   H U A N L U Y E N V I E N 
 
 ( 
 
 	 M A H L V   v a r c h a r ( 5 ) , 
 
 	 T E N H L V   n v a r c h a r ( 1 0 0 )   n o t   n u l l , 
 
 	 N G A Y S I N H   d a t e t i m e , 
 
 	 D I A C H I   n v a r c h a r ( 1 0 0 ) , 
 
 	 D I E N T H O A I   n v a r c h a r ( 2 0 ) , 
 
 	 M A Q G   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ h l v   p r i m a r y   k e y   ( M A H L V ) , 
 
 	 c o n s t r a i n t   f k _ h l v   f o r e i g n   k e y   ( M A Q G )   r e f e r e n c e s   Q U O C G I A ( M A Q G ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   C A U L A C B O 
 
 ( 
 
 	 M A C L B   v a r c h a r ( 5 ) , 
 
 	 T E N C L B   n v a r c h a r ( 1 0 0 ) , 
 
 	 M A S A N   v a r c h a r ( 5 ) , 
 
 	 M A T I N H   v a r c h a r ( 5 ) , 
 
 	 c o n s t r a i n t   p k _ c a u l a c b o   p r i m a r y   k e y   ( M A C L B ) , 
 
 	 c o n s t r a i n t   f k _ c a u l a c b o _ s a n v d   f o r e i g n   k e y   ( M A S A N )   r e f e r e n c e s   S A N V D ( M A S A N ) , 
 
 	 c o n s t r a i n t   f k _ c a u l a c b o _ t i n h   f o r e i g n   k e y ( M A T I N H )   r e f e r e n c e s   T I N H ( M A T I N H ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   H L V _ C L B 
 
 ( 
 
 	 M A H L V   v a r c h a r ( 5 ) , 
 
 	 M A C L B   v a r c h a r ( 5 ) , 
 
 	 V A I T R O   n v a r c h a r ( 1 0 0 ) 
 
 	 c o n s t r a i n t   p k _ h l v c l b   p r i m a r y   k e y   ( M A H L V , M A C L B ) , 
 
 	 c o n s t r a i n t   f k _ h l v c l b _ h l v   f o r e i g n   k e y   ( M A H L V )   r e f e r e n c e s   H U A N L U Y E N V I E N ( M A H L V ) , 
 
 	 c o n s t r a i n t   f k _ h l v c l b _ c l b   f o r e i g n   k e y   ( M A C L B )   r e f e r e n c e s   C A U L A C B O ( M A C L B ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   C A U T H U 
 
 ( 
 
 	 M A C T   n u m e r i c   i d e n t i t y , 
 
 	 H O T E N   n v a r c h a r ( 1 0 0 )   n o t   n u l l , 
 
 	 V I T R I   n v a r c h a r ( 5 0 )   n o t   n u l l , 
 
 	 N G A Y S I N H   d a t e t i m e , 
 
 	 D I A C H I   n v a r c h a r ( 2 0 0 ) , 
 
 	 M A C L B   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 M A Q G   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 S O   i n t   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ c a u t h u   p r i m a r y   k e y   ( M A C T ) , 
 
 	 c o n s t r a i n t   f k _ c a u t h u _ h l v   f o r e i g n   k e y   ( M A C L B )   r e f e r e n c e s   C A U L A C B O ( M A C L B ) , 
 
 	 c o n s t r a i n t   f k _ c a u t h u _ q u o c g i a   f o r e i g n   k e y   ( M A Q G )   r e f e r e n c e s   Q U O C G I A ( M A Q G ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   T R A N D A U 
 
 ( 
 
 	 M A T R A N   n u m e r i c   i d e n t i t y , 
 
 	 N A M   i n t   n o t   n u l l , 
 
 	 V O N G   i n t   n o t   n u l l , 
 
 	 N G A Y T D   d a t e t i m e   n o t   n u l l , 
 
 	 M A C L B 1   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 M A C L B 2   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 M A S A N   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 K E T Q U A   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ t r a n d a u   p r i m a r y   k e y   ( M A T R A N ) , 
 
 	 c o n s t r a i n t   f k _ c l b 1   f o r e i g n   k e y   ( M A C L B 1 )   r e f e r e n c e s   C A U L A C B O ( M A C L B ) , 
 
 	 c o n s t r a i n t   f k _ c l b 2   f o r e i g n   k e y   ( M A C L B 2 )   r e f e r e n c e s   C A U L A C B O ( M A C L B ) , 
 
 	 c o n s t r a i n t   f k _ c l b 3   f o r e i g n   k e y   ( M A S A N )   r e f e r e n c e s   S A N V D ( M A S A N ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   T H A M G I A   
 
 ( 
 
 	 M A T D   n u m e r i c , 
 
 	 M A C T   n u m e r i c , 
 
 	 S O T R A I   i n t , 
 
 	 c o n s t r a i n t   p k _ t h a m g i a   p r i m a r y   k e y   ( M A T D , M A C T ) , 
 
 	 c o n s t r a i n t   f k _ t h a m g i a _ t r a n   f o r e i g n   k e y   ( M A T D )   r e f e r e n c e s   T R A N D A U ( M A T R A N ) , 
 
 	 c o n s t r a i n t   f k _ t h a m g i a _ c a u t h u   f o r e i g n   k e y   ( M A C T )   r e f e r e n c e s   C A U T H U ( M A C T ) 
 
 ) 
 
 g o 
 
 
 
 c r e a t e   t a b l e   B A N G X H 
 
 ( 
 
 	 M A C L B   v a r c h a r ( 5 ) , 
 
 	 N A M   i n t , 
 
 	 V O N G   i n t , 
 
 	 S O T R A N   i n t   n o t   n u l l , 
 
 	 T H A N G   i n t   n o t   n u l l , 
 
 	 H O A   i n t   n o t   n u l l , 
 
 	 T H U A   i n t   n o t   n u l l , 
 
 	 H I E U S O   v a r c h a r ( 5 )   n o t   n u l l , 
 
 	 D I E M   i n t   n o t   n u l l , 
 
 	 H A N G   i n t   n o t   n u l l , 
 
 	 c o n s t r a i n t   p k _ b a n g x h   p r i m a r y   k e y   ( M A C L B , N A M , V O N G ) , 
 
 	 c o n s t r a i n t   f k _ b a n g x h   f o r e i g n   k e y   ( M A C L B )   r e f e r e n c e s   C A U L A C B O ( M A C L B ) 
 
 ) 
 
 g o 
 
 
 
 
 
 - - - - - - - - U P D A T E   C O   S O   D U   L I E U 
 
 i n s e r t   i n t o   Q U O C G I A ( M A Q G , T E N Q G )   V A L U E S 
 
 ( ' A N H ' , N ' A n h   Q u �c ' ) , 
 
 ( ' B D N ' , N ' B �  � o   N h a ' ) , 
 
 ( ' B R A ' , N ' B r a - x i n ' ) , 
 
 ( ' H Q ' , N ' H � n   Q u �c ' ) , 
 
 ( ' I T A ' , N ' � ' ) , 
 
 ( ' T B N ' , N ' T � y   B a n   N h a ' ) , 
 
 ( ' T H A ' , N ' T h � i   L a n ' ) , 
 
 ( ' T H A I ' , N ' T h � i   L a n ' ) , 
 
 ( ' V N ' , N ' V i �t   N a m ' ) 
 
 
 
 
 
 i n s e r t   i n t o   T I N H ( M A T I N H , T E N T I N H )   V A L U E S 
 
 ( ' B D ' , N ' B � n h   D ��n g ' ) , 
 
 ( ' D N ' , N ' �   N �n g ' ) , 
 
 ( ' D T ' , N ' �n g   T h � p ' ) , 
 
 ( ' G L ' , N ' G i a   L a i ' ) , 
 
 ( ' H N ' , N ' H �   N �i ' ) , 
 
 ( ' H P ' , N ' H �i   P h � n g ' ) , 
 
 ( ' K H ' , N ' K h � n h   H � a ' ) , 
 
 ( ' L A ' , N ' L o n g   A n ' ) , 
 
 ( ' N A ' , N ' N g h �  A n ' ) , 
 
 ( ' N B ' , N ' N i n h   B � n h ' ) , 
 
 ( ' P Y ' , N ' P h �   Y � n ' ) , 
 
 ( ' S G ' , N ' S � i   G � n ' ) , 
 
 ( ' T H ' , N ' T h a n h   H � a ' ) 
 
 
 
 i n s e r t   i n t o   S A N V D   v a l u e s 
 
 ( ' C L ' , N ' C h i   L n g ' , N ' 1 2 7   V �   V n   T �n ,   �   N �n g ' ) , 
 
 ( ' C L D T ' , N ' C a o   L � n h ' , N ' 1 3 4   T X   C a o   L � n h ,   �n g   T h � p ' ) , 
 
 ( ' G D ' , N ' G �   �u ' ,   N ' 1 2 3   Q L 1 ,   T X   T h �  D �u   M �t ,   B � n h   D ��n g ' ) , 
 
 ( ' H D ' , N ' H � n g   �y ' , N ' 3 4 5   L �   C h i � u   H o � n g ,   B �c h   M a i ,   H �   N �i ' ) , 
 
 ( ' L A ' , N ' L o n g   A n ' , N ' 1 0 2   H � n g   V ��n g ,   T p   T � n   A n ,   L o n g   A n ' ) , 
 
 ( ' N T ' , N ' N h a   T r a n g ' , N ' 1 2 8   P h a n   C h u   T r i n h ,   N h a   T r a n g ,   K h � n h   H � a ' ) , 
 
 ( ' P L ' , N ' P l e i k u ' , N ' 2 2   H �  T � n g   M �u ,   T h �n g   N h �t ,   T h �  x �   P l e i k u ,   G i a   L a i ' ) , 
 
 ( ' T H ' , N ' T u y   H � a ' , N ' 5 7   T r ��n g   C h i n h ,   T u y   H � a ,   P h �   Y � n ' ) , 
 
 ( ' T N ' , N ' T h �n g   N h �t ' , N ' 1 2 3   L �   T h ��n g   K i �t ,   Q u �n   5 ,   T p H C M ' ) 
 
 
 
 
 
 i n s e r t   i n t o   H U A N L U Y E N V I E N 
 
 v a l u e s   
 
 ( ' H L V 0 1 ' , N ' V i t a l ' , ' 1 9 5 5 - 1 0 - 1 5 ' , n u l l , ' 0 9 1 8 0 1 1 0 7 5 ' , ' B D N ' ) , 
 
 ( ' H L V 0 2 ' , N ' L �   H u �n h   �c ' , ' 1 9 7 2 - 5 - 2 0 ' , n u l l , ' 0 1 2 2 3 4 5 6 7 8 9 ' , ' V N ' ) , 
 
 ( ' H L V 0 3 ' , N ' K i a t i s u k ' , ' 1 9 7 0 - 1 2 - 1 1 ' , n u l l , ' 0 1 9 9 1 2 3 4 5 6 ' , ' T H A ' ) , 
 
 ( ' H L V 0 4 ' , N ' H o � n g   A n h   T u �n ' , ' 1 9 7 0 - 6 - 1 0 ' , n u l l , ' 0 9 8 9 1 1 2 2 3 3 ' , ' V N ' ) , 
 
 ( ' H L V 0 5 ' , N ' T r �n   C � n g   M i n h ' , ' 1 9 7 3 - 7 - 7 ' , n u l l , ' 0 9 0 9 0 9 9 9 9 0 ' , ' V N ' ) , 
 
 ( ' H L V 0 6 ' , N ' T r �n   V n   P h � c ' , ' 1 9 6 5 - 3 - 2 ' , n u l l , ' 0 1 6 5 0 1 0 1 2 3 4 ' , ' V N ' ) , 
 
 ( ' H L V 0 7 ' , N ' Y o o n - H w a n - C h o ' , ' 1 9 6 0 - 2 - 2 ' , n u l l , n u l l , ' H Q ' ) , 
 
 ( ' H L V 0 8 ' , N ' Y u n - K y u m - C h o i ' , ' 1 9 6 2 - 3 - 3 ' , n u l l , n u l l , ' H Q ' ) 
 
 
 
 
 
 i n s e r t   i n t o   C A U L A C B O 
 
 v a l u e s   ( ' B B D ' , N ' B E C A M E X   B � N H   D ��N G ' , ' G D ' , ' B D ' ) , 
 
 ( ' C S D T ' , N ' T �P   O � N   C A O   S U   �N G   T H � P ' , ' C L D T ' , ' D T ' ) , 
 
 ( ' G D T ' , N ' G �C H   �N G   T � M   L O N G   A N ' , ' L A ' , ' L A ' ) , 
 
 ( ' H A G L ' , N ' H O � N G   A N H   G I A   L A I ' , ' P L ' , ' G L ' ) , 
 
 ( ' K K H ' , N ' K H A T O C O   K H � N H   H � A ' , ' N T ' , ' K H ' ) , 
 
 ( ' S D N ' , N ' S H B   �   N �N G ' , ' C L ' , ' D N ' ) , 
 
 ( ' T P Y ' , N ' T H � P   P H �   Y � N ' , ' T H ' , ' P Y ' ) 
 
 
 
 
 
 i n s e r t   i n t o   H L V _ C L B   v a l u e s 
 
 ( ' H L V 0 1 ' , ' G D T ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 2 ' , ' S D N ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 3 ' , ' H A G L ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 4 ' , ' K K H ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 5 ' , ' T P Y ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 6 ' , ' C S D T ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 7 ' , ' B B D ' , N ' H L V   C h � n h ' ) , 
 
 ( ' H L V 0 8 ' , ' B B D ' , N ' H L V   T h �  M � n ' ) 
 
 
 
 i n s e r t   i n t o   C A U T H U   ( H O T E N , V I T R I , N G A Y S I N H , M A C L B , M A Q G , S O ) 
 
 v a l u e s   ( N ' N g u y �n   V i  P h o n g ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' V N ' , 1 7 ) , 
 
 ( N ' N g u y �n   C � n g   V i n h ' , N ' T i �n   �o ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' H A G L ' , ' V N ' , 9 ) , 
 
 ( N ' N g u y �n   H �n g   S �n ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' S D N ' , ' V N ' , 9 ) , 
 
 ( N ' L �   T �n   T � i ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' K K H ' , ' V N ' , 1 4 ) , 
 
 ( N ' P h �m   H �n g   S �n ' , N ' T h �  M � n ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' H A G L ' , ' V N ' , 1 ) , 
 
 ( N ' R o n a l d o ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' S D N ' , ' B R A ' , 7 ) , 
 
 ( N ' R o n a l d o ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' S D N ' , ' B R A ' , 8 ) , 
 
 ( N ' V i d i c ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' H A G L ' , ' A N H ' , 3 ) , 
 
 ( N ' T r �n   V n   S a n t o s ' , N ' T h �  M � n ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' B R A ' , 1 ) , 
 
 ( N ' N g u y �n   T r ��n g   S �n ' , N ' H �u   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' V N ' , 4 ) , 
 
 ( N ' L �   H u �n h   �c ' , N ' T i �n   �o ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' V N ' , 1 0 ) , 
 
 ( N ' H u �n h   H �n g   S �n ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' V N ' , 9 ) , 
 
 ( N ' L e e   N g u y �n ' , N ' T i �n   �o ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' B B D ' , ' V N ' , 1 4 ) , 
 
 ( N ' B � i   T �n   T r ��n g ' , N ' T h �  M � n ' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' C S D T ' , ' V N ' , 1 ) , 
 
 ( N ' P h a n   V n   T � i   E m ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' G D T ' , ' V N ' , 1 0 ) , 
 
 ( N ' L �   T i �u   L o n g ' , N ' T i �n   V �' , ' 2 0 1 6 - 1 0 - 2 3 ' , ' T P Y ' , ' V N ' , 7 ) 
 
 
 
 
 
 i n s e r t   i n t o   T R A N D A U   ( N A M , V O N G , N G A Y T D , M A C L B 1 , M A C L B 2 , M A S A N , K E T Q U A )   v a l u e s 
 
 ( 2 0 0 9 , 1 , ' 2 0 0 9 - 0 2 - 0 7 ' , ' B B D ' , ' S D N ' , ' G D ' , ' 3 - 0 ' ) , 
 
 ( 2 0 0 9 , 1 , ' 2 0 0 9 - 0 2 - 0 7 ' , ' K K H ' , ' G D T ' , ' N T ' , ' 1 - 1 ' ) , 
 
 ( 2 0 0 9 , 2 , ' 2 0 0 9 - 0 2 - 1 6 ' , ' S D N ' , ' K K H ' , ' C L ' , ' 2 - 2 ' ) , 
 
 ( 2 0 0 9 , 2 , ' 2 0 0 9 - 0 2 - 1 6 ' , ' T P Y ' , ' B B D ' , ' T H ' , ' 5 - 0 ' ) , 
 
 ( 2 0 0 9 , 3 , ' 2 0 0 9 - 0 3 - 0 1 ' , ' T P Y ' , ' G D T ' , ' T H ' , ' 0 - 2 ' ) , 
 
 ( 2 0 0 9 , 3 , ' 2 0 0 9 - 0 3 - 0 1 ' , ' K K H ' , ' B B D ' , ' N T ' , ' 0 - 1 ' ) , 
 
 ( 2 0 0 9 , 4 , ' 2 0 0 9 - 0 3 - 0 7 ' , ' K K H ' , ' T P Y ' , ' N T ' , ' 1 - 0 ' ) , 
 
 ( 2 0 0 9 , 4 , ' 2 0 0 9 - 0 3 - 0 7 ' , ' B B D ' , ' G D T ' , ' G D ' , ' 2 - 2 ' ) 
 
 
 
 
 
 i n s e r t   i n t o   T H A M G I A 
 
 v a l u e s 
 
 ( ' 1 ' , ' 1 ' , ' 2 ' ) , 
 
 ( ' 1 ' , ' 1 1 ' , ' 1 ' ) , 
 
 ( ' 2 ' , ' 4 ' , ' 1 ' ) , 
 
 ( ' 2 ' , ' 1 6 ' , ' 1 ' ) , 
 
 ( ' 3 ' , ' 3 ' , ' 1 ' ) , 
 
 ( ' 3 ' , ' 4 ' , ' 2 ' ) , 
 
 ( ' 3 ' , ' 7 ' , ' 1 ' ) , 
 
 ( ' 4 ' , ' 1 5 ' , ' 5 ' ) , 
 
 ( ' 5 ' , ' 1 6 ' , ' 2 ' ) , 
 
 ( ' 6 ' , ' 1 3 ' , ' 1 ' ) , 
 
 ( ' 7 ' , ' 4 ' , ' 1 ' ) , 
 
 ( ' 8 ' , ' 1 2 ' , ' 2 ' ) , 
 
 ( ' 8 ' , ' 1 6 ' , ' 2 ' ) 
 
 
 
 
 
 
 
 i n s e r t   i n t o   B A N G X H 
 
 v a l u e s   
 
 ( ' B B D ' , ' 2 0 0 9 ' , ' 1 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 0 ' , ' 3 - 0 ' , ' 3 ' , ' 1 ' ) , 
 
 ( ' K K H ' , ' 2 0 0 9 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 1 ' , ' 0 ' , ' 1 - 1 ' , ' 1 ' , ' 2 ' ) , 
 
 ( ' G D T ' , ' 2 0 0 9 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 1 ' , ' 0 ' , ' 1 - 1 ' , ' 1 ' , ' 3 ' ) , 
 
 ( ' T P Y ' , ' 2 0 0 9 ' , ' 1 ' , ' 0 ' , ' 0 ' , ' 0 ' , ' 0 ' , ' 0 - 0 ' , ' 0 ' , ' 3 ' ) , 
 
 ( ' S D N ' , ' 2 0 0 9 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 0 ' , ' 1 ' , ' 0 - 3 ' , ' 0 ' , ' 5 ' ) , 
 
 ( ' T P Y ' , ' 2 0 0 9 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 0 ' , ' 5 - 0 ' , ' 3 ' , ' 1 ' ) , 
 
 ( ' B B D ' , ' 2 0 0 9 ' , ' 2 ' , ' 2 ' , ' 1 ' , ' 0 ' , ' 1 ' , ' 3 - 5 ' , ' 3 ' , ' 2 ' ) , 
 
 ( ' K K H ' , ' 2 0 0 9 ' , ' 2 ' , ' 2 ' , ' 0 ' , ' 2 ' , ' 0 ' , ' 3 - 3 ' , ' 2 ' , ' 3 ' ) , 
 
 ( ' G D T ' , ' 2 0 0 9 ' , ' 2 ' , ' 1 ' , ' 0 ' , ' 1 ' , ' 0 ' , ' 1 - 1 ' , ' 1 ' , ' 4 ' ) , 
 
 ( ' S D N ' , ' 2 0 0 9 ' , ' 2 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 2 - 5 ' , ' 1 ' , ' 5 ' ) , 
 
 ( ' B B D ' , ' 2 0 0 9 ' , ' 3 ' , ' 3 ' , ' 2 ' , ' 0 ' , ' 1 ' , ' 4 - 5 ' , ' 6 ' , ' 1 ' ) , 
 
 ( ' G D T ' , ' 2 0 0 9 ' , ' 3 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 3 - 1 ' , ' 4 ' , ' 2 ' ) , 
 
 ( ' T P Y ' , ' 2 0 0 9 ' , ' 3 ' , ' 2 ' , ' 1 ' , ' 0 ' , ' 1 ' , ' 5 - 2 ' , ' 3 ' , ' 3 ' ) , 
 
 ( ' K K H ' , ' 2 0 0 9 ' , ' 3 ' , ' 3 ' , ' 0 ' , ' 2 ' , ' 1 ' , ' 3 - 4 ' , ' 2 ' , ' 4 ' ) , 
 
 ( ' S D N ' , ' 2 0 0 9 ' , ' 3 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 2 - 5 ' , ' 1 ' , ' 5 ' ) , 
 
 ( ' B B D ' , ' 2 0 0 9 ' , ' 4 ' , ' 4 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 6 - 7 ' , ' 7 ' , ' 1 ' ) , 
 
 ( ' G D T ' , ' 2 0 0 9 ' , ' 4 ' , ' 3 ' , ' 1 ' , ' 2 ' , ' 0 ' , ' 5 - 1 ' , ' 5 ' , ' 2 ' ) , 
 
 ( ' K K H ' , ' 2 0 0 9 ' , ' 4 ' , ' 4 ' , ' 1 ' , ' 2 ' , ' 1 ' , ' 4 - 4 ' , ' 5 ' , ' 3 ' ) , 
 
 ( ' T P Y ' , ' 2 0 0 9 ' , ' 4 ' , ' 3 ' , ' 1 ' , ' 0 ' , ' 2 ' , ' 5 - 3 ' , ' 3 ' , ' 4 ' ) , 
 
 ( ' S D N ' , ' 2 0 0 9 ' , ' 4 ' , ' 2 ' , ' 1 ' , ' 1 ' , ' 0 ' , ' 2 - 5 ' , ' 1 ' , ' 5 ' ) 
 
 
```
