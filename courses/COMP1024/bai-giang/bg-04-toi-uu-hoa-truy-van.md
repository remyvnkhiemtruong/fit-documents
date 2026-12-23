# Chương 4: Tối ưu hóa truy vấn

> Nguồn gốc: `Chuong-4-Toi-uu-hoa-truy-van.pdf` (73 trang)

## Trang 1

Trường Đại học Sư phạm thành phố Hồ Chí Minh
Khoa Công nghệ thông tin
TỔ CHỨC KHAI THÁC
TỐI ƯU HÓA TRUY VẤN
HỆ QUẢN TRỊ CƠ SỞ DỮ LIỆU

## Trang 2

Mục tiêu
●Hiểu quy trình thực hiện các câu truy vấn
●Xây dựng những câu truy vấn một cách hiệu quả
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
2

## Trang 3

Tài liệu tham khảo
[1] Ramez Elmasri, Shamkant B. Navathe, Fundamentals of Database
Systems (ch. 19), 6th Edition.
[2] Jeffrey D. Ullman, Jennifer Widom, Hector Garcia-Monlina, Database
Systems: The complete Book (ch. 15, ch. 16), 2001.
[3] Nguyễn An Tế, Nguyễn Tiến Dũng, Nguyễn Thúy Ngọc, Slide bài giảng
Các hệCSDL, 2011-2012
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
3

## Trang 4

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
4

## Trang 5

1. Quy trình thực hiện câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
5
Preprocessor
Câu truy vấn biểu diễn bằng ngôn ngữ cấp cao
Hình thức trung gian của truy vấn (tree, graph)
Query Optimizer
Cách thực hiện
Query Code 
Generator
Code
Runtime Database 
Processor
Kết quả

## Trang 6

1. Quy trình thực hiện câu truy vấn (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
6
Preprocessor
Scanning: xác định các từkhóa, tên thuộc tính, tên các quan hệ,…
Parsing: kiểm tra cú pháp ngôn ngữ, biểu diễn Parse Tree
Validating: kiểm tra ngữnghĩa: quan hệ, thuộc tính, kiểu dữliệu

## Trang 7

1. Quy trình thực hiện câu truy vấn (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
7
Query Optimizer
lựa chọn chiến thuật thực hiện phù hợp cho việc xửlý câu truy vấn
phát sinh code đểthực hiện kếhoạch đã được lựa chọn
biên dịch code của câu truy vấn đểtrảvềkết quảtruy vấn
Query Code Generator
Runtime Database Processor

## Trang 8

1. Quy trình thực hiện câu truy vấn (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
8
Parse Query
SQL query
Query expression tree
Select logical query plan
Select physical plan
Logical query plan tree
Physical query plan tree
Query 
Optimizer
Execute plan

## Trang 9

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
9

## Trang 10

2. Tiền xử lý câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
10
<Query>
<SFW>
SELECT <Select List>
<Attribute>
FROM
<Relation>
<FromList>
WHERE
<Condition>
<Tuple> IN <Query>
<Attribute> = <Attribute>
<Attribute> LIKE <Pattern>
<Condition> = <Condition>

## Trang 11

Quy trình thực hiện câu truy vấn (tt.)
NHANVIEN (manv, tennv, ngaysinh, phai, luong)
THAMGIA (mada, manv, ngaybatdau, ngayketthuc)
Liệt kê mã đềán mà nhân viên tham gia có lương >2.000.000
SELECT mada
FROM THAMGIA
WHERE manv IN (
SELECT manv
FROM NHANVIEN
WHERE luong >‘2.000.000’
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
11
Vẽ cây phân tích cú pháp (query expression tree)

## Trang 12

Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
12
<Query>
<SFW>
SELECT 
<Select List>
<Attribute>
FROM
<Relation>
<FromList>
WHERE
<Condition>
mada
THAMGIA
<Tuple>
IN
<Query>
luong
<Attribute>
SELECT 
<Select List>
<Attribute>
mada
<SFW>
FROM
<Relation>
<FromList>
NHANVIEN
WHERE
<Condition>
<Attribute>
luong
> <Pattern>
2.000.000

## Trang 13

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
3.1 Chuyển đổi từSQL sang ĐSQH
3.2 Các quy tắc biến đổi tương đương trong ĐSQH
4. Tối ưu hóa câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
13

## Trang 14

3.1 Chuyển đổi từ SQL sang ĐSQH
●Query block: khối truy vấn đơn vịSELECT-FROM-WHERE-GROUP
BY-HAVING dùng đểchuyển sang ĐSQH
●Truy vấn lồng: tách thành khối lệnh ghép thành các khối truy vấn đơn
vị(query blocks)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
14

## Trang 15

3.1 Chuyển đổi từ SQL sang ĐSQH (tt.)
SELECT
honv, tennv
FROM
NHANVIEN
WHERE
luong> (SELECT
MAX (luong)
FROM
NHANVIEN
WHERE
maphong = 5);
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
15
SELECT
MAX (luong)
FROM
NHANVIEN
WHERE
maphong = 5
SELECT
honv, tennv
FROM
NHANVIEN
WHERE
luong > C
πhonv, tennv (σluong>C(NHANVIEN))
ℱMAX luong (σmaphong=5 (NHANVIEN))

## Trang 16

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
3.1 Chuyển đổi từSQL sang ĐSQH
3.2 Các quy tắc biến đổi tương đương trong ĐSQH
4. Tối ưu hóa câu truy vấn
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
16

## Trang 17

3.2 Các quy tắc biến đổi – QT 1
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
17






...
...
2
1
...
2
1
R
R
cn
c
c
cn
AND
c
AND
c





maphong = ‘KT’ AND phai = ‘NAM’ (NHANVIEN)


maphong = ‘KT’( phai = ‘NAM’ (NHANVIEN))
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT1: Xửlý các toán tửAND trong điều kiện

## Trang 18

3.2 Các quy tắc biến đổi – QT 2
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
18






R
R
c
c
c
c
1
2
2
1





maphong = ‘KT’(phai
phai = ‘NAM’ (NHANVIEN))


phai = ‘NAM’(maphong = ‘KT’ (NHANVIEN))
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT2: Thay đổi thứtựcủa các phép chọn

## Trang 19

3.2 Các quy tắc biến đổi – QT 3
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
19






R
R
DS
DSn
DS
DS









1
2
1
...
...




manv, honv, tennv (manv, honv, tennv, ngaysinh (NHANVIEN))


manv, honv, tennv (NHANVIEN)
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT3: Xửlý các phép chiếu

## Trang 20

3.2 Các quy tắc biến đổi – QT 4
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
20






R
R
An
A
A
c
c
An
A
A
,...,
2
,1
,...,
2
,1





manv, honv, tennv, phai (phai = ‘NAM’ (NHANVIEN))


phai= ‘NAM’(manv, honv, tennv, phai (NHANVIEN))
Nếu như c [A1…An]
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT4: Thay đổi thứtựcác phép chọn và phép chiếu

## Trang 21

3.2 Các quy tắc biến đổi – QT 5
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
21


)
 
 
(
 
 
R
x
S
S
x
R

(NHANVIEN         PHONGBAN)


(PHONGBAN          NHANVIEN)
PHONGBAN (maphong, tenphong, maql)
NV.maphong= PB.maphong


)
      
(
      
R
S
S
R
C
C

NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
NV.maphong= PB.maphong
QT5: Tính giao hoán của phép kết và tích Descartes

## Trang 22

3.2 Các quy tắc biến đổi – QT 6a
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
22


 S
     
))
(
(
S
      
R
R
c
c



phai = ‘NAM’(NHANVIEN         PHONGBAN)


(phai = ‘NAM’ (NHANVIEN))
PHONGBAN
Nếu như c R (hay c S)
PHONGBAN (maphong, tenphong, maql)
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT6a: Thay đổi thứtựgiữa phép chọn và phép kết

## Trang 23

3.2 Các quy tắc biến đổi – QT 6b
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
23


) 
(S)
(
       
))
(
(
S
        
2
1
c
c
c
R
R




Nếu c = c1 and c2,  (c1 R và c2 S)
phai= ‘NAM’ AND tenphong= ‘Kế toán’(NHANVIEN        PHONGBAN)


(phai = ‘NAM’ (NHANVIEN))
(tenphong= ‘Kế toán’ (PHONGBAN))
PHONGBAN (maphong, tenphong, maql)
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
QT6b: Phân phối giữa phép chọn và phép kết

## Trang 24

3.2 Các quy tắc biến đổi – QT 7a
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
24


))
(
(
       
))
(
(
S
        
M
3
2
1
N
3
2
1
,...B
B
 ,
B
,
B
C
,...A
A
 ,
A
,
A
C
S
R
R
L




L = {A1,…,AN,B1,…,BM}; R (A1,…,AN); S(
(B1,…,BM)  
)  Với c L
manv,tennv,maphong,tenphong(NHANVIEN         PHONGBAN)


(manv, honv, maphong(NHANVIEN))         (tenphong, maphong(
(PHONGBAN))
NV.maphong=PB.maphong
PHONGBAN (maphong, tenphong, maql)
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
NV.maphong=PB.maphong
QT7a: Phân phối giữa phép chiếu và phép kết

## Trang 25

3.2 Các quy tắc biến đổi – QT 7b
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
25


))
(
(
        
))
(
(
S
        
P
M
2
M
1
M
M
3
2
1
K
N
2
N
1
N
N
3
2
1
...B
B
B
,...B
B
 ,
B
,
B
C
...A
A
A
,
,...A
A
 ,
A
,
A
C
S
R
R
L










Với c L,
, R(A1,…,AN,AN+1,… AN+K) S(B1,…,BM, BM+1,…,BM+P)
manv, tennv, tenphong (NHANVIEN        PHONGBAN)


(manv, tennv, maphong(NHANVIEN))       (tennv,maphong(
(PHONGBAN
PHONGBAN))
NV.maphong=PB.maphong
PHONGBAN (maphong, tenphong, maql)
NHANVIEN (manv, honv, tennv, ngaysinh, phai, luong, maphong)
NV.maphong=PB.maphong
QT7b: Phân phối giữa phép chiếu và phép kết

## Trang 26

3.2 Các quy tắc biến đổi – QT 8
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
26
R
S
S
R
R
S
S
R






QT8: Giao hoán của phép hội và phép giao

## Trang 27

3.2 Các quy tắc biến đổi – QT 9
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
27
T)
 
 
(S
 
 
R
 
 
T
 
 )
S 
 
R
(





Trong đó         là 1 trong các phép toán          , X, , 

QT9: Kết hợp giữa phép kết, tích Descartes, hội và giao

## Trang 28

3.2 Các quy tắc biến đổi – QT 10
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
28
(S))
( 
 
(R))
( 
 )
S 
 
R
(
c
c






c
Nếu       là 1 trong các phép toán  , , ─

QT 10: Phân phối của phép chọn đối với các phép toán

## Trang 29

3.2 Các quy tắc biến đổi – QT 11
(S))
( 
 
(R))
( 
 )
S 
 
R
(
L
L






L
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
29
Nếu       là 1 trong các phép toán  , , ─

QT 11: Phân phối của phép chiếu đối với các phép toán

## Trang 30

3.2 Các quy tắc biến đổi – QT 12
QT 12: Chuyển các phép (, ) thành phép kết
Luật De Morgan
c NOT (c1 AND c2) NOT (c1) OR NOT (c2)
c NOT (c1 OR c2) NOT (c1) AND NOT (c2)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
30
S
     
R
 
 )S
 x 
R
(
c

c


## Trang 31

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
4.1 Giải thuật Heuristic
4.2 Ước lượng chi phí
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
31

## Trang 32

1.
Áp dụng QT 1, tách các phép chọn liên kiện thành 1 dãy các phép 
chọn.
2.
Áp dụng QT 2,4,6 và 10, để đẩy phép chọn xuống càng sâu càng tốt
3.
Áp dụng QT 9 để tái tổ chức cây cú pháp sao cho phép chọn được 
thực hiện có lợi nhất (chọn ít nhất)heuristic
4.
Phối hợp tích Decartes với các phép chiếu thích hợp theo sau
5.
Áp dụng QT 3, 4, 7 và 11 để đẩy phép chiếu xuống càng sâu càng tốt 
(có thể phát sinh phép chiếu mới)
6.
Tập trung các phép chọn
7.
Áp dụng QT3 để loại những phép chiếu vô ích
4.1 Giải thuật heuristic
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
32

## Trang 33

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
33
SELECT honv, tennv
FROM NHANVIEN NV, DEAN DA, THAMGIA TG
WHERE mada=‘ABC’ AND NV.manv=TG.manv AND 
DA.mada=TG.mada AND ngaysinh> ’31-12-1960’
Liệt kê họ tên NHANVIEN sinh sau năm 1960 và làm dự án ‘ABC’
Ngôn ngữ SQL
Ngôn ngữ ĐSQH
honv, tennv( mada = ‘ABC’ ngaysinh > ’31-12-1960’ 
NV.manv=TG.manv DA.mada=TG.mada
(NHANVIEN x DEAN x THAMGIA))

## Trang 34

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
34
Cây biểu diễn biểu thức truy vấn (1)
honv, tennv( mada = ‘ABC’ ngaysinh > ’31-12-1960’ NV.manv=TG.manv DA.mada=TG.mada 
(NHANVIEN x DEAN x THAMGIA))
honv, tennv
mada = ‘ABC’
ngaysinh > ’31-12-1960’
NV.manv=TG.manv
DEAN
DEAN
NHANVIEN


x
DA.maDA=TG.mada
THAMGIA
x

## Trang 35

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
35
Đưa phép chọn xuống sâu các nhánh (2)
honv, tennv
DA.maDA=TG.mada
DEAN
DEAN
NHANVIEN
mada = ‘ABC’
NV.manv=TG.manv




x
ngaysinh > ’31-12-1960’
x
THAMGIA
THAMGIA

## Trang 36

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
36
Hoán vị phép chọn (3)
honv, tennv
DA.maDA=TG.mada
NHANVIEN
NHANVIEN
DEAN
DEAN
mada = ‘ABC’
NV.manv=TG.manv



x

ngaysinh > ’31-12-1960’
x
THAMGIA
THAMGIA

## Trang 37

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
37
Thay thế các phép tích Descartes và phép chọn bằng phép kết (4)
honv, tennv
DA.maDA=TG.mada
NHANVIEN
NHANVIEN
DEAN
DEAN
mada = ‘ABC’
NV.manv=TG.manv



ngaysinh > ’31-12-1960’
THAMGIA
THAMGIA

## Trang 38

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
38
Đẩy phép chiếu xuống dưới (5)
honv, tennv
DA.maDA=TG.mada
NHANVIEN
NHANVIEN
DEAN
DEAN
mada = ‘ABC’
NV.manv=TG.manv



ngaysinh > ’31-12-1960’
THAMGIA
THAMGIA

mada

mada,manv

manv, honv, tennv
manv
manv

## Trang 39

4.1 Giải thuật heuristic (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
39
Ngôn ngữ ĐSQH
honv,tennv((mada( mada = ‘ABC’ (DEAN)))       (mada, manv(THAMGIA))
(manv,honv,tennv( ngaysinh > ’31-12-1960’ (NHANVIEN))))
NV.manv=TG.manv
DA.mada=TG.mada
Ngôn ngữ SQL
SELECT honv, tennv
FROM 
(SELECT mada FROM DEAN
WHERE mada = ‘ABC’) AS DA INNER JOIN
(SELECT mada, manv FROM THAMGIA) AS TG
ON  DA.mada=TG.mada INNER JOIN
(SELECT manv, honv, tennv FROM NHANVIEN WHERE ngaysinh> ’31-12-1960’ ) NV
ON NV.manv=TG.manv

## Trang 40

Cho lược đồCSDL sau:
•SVIEN (MASV, TENSV, NAM, MAKHOA)
•HPHAN (MAHP, MAMH, HOCKY, NAM, GV)
•KQUA (MASV, MAHP, DIEM)
Câu 1 (2 điểm):
Dùng thuật toán heuricstic tối ưu hóa việc thực hiện câu truy vấn
«Liệt kê Tên sinh viên, Mã môn học, và điểm sốcủa sinh viên ởhọc kì 1,
năm 2013»
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
40
TENSV, MAMH, DIEM(
HOCKY = 1 NAM=2013 đk dây quan hệ
(SVIEN x KQUA x HPHAN))

## Trang 41

Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
41
TENSV, MAMH, DIEM(
HOCKY = 1 NAM=2013 đk dây quan hệ
(SVIEN x KQUA x HPHAN))

## Trang 42

Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
42
Cây biểu diễn biểu thức truy vấn (1)
TENSV, MAMH, DIEM(
HOCKY = 1 NAM=2013 (SVIEN x KQUA x HPHAN))
+ 2 đk dây quan hệ

## Trang 43

Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
43

## Trang 44

SELECT A. TENSV, B. DIEM, C. MAMH
FROM  ( SELECT  TENSV,DIEM,MAHP
FROM   (SELECT MASV, TENSV FROM SVIEN) A 
JOIN (SELECT MASV, MAHP, DIEM FROM KQUA) B 
ON A.MASV=B.MASV )) C
JOIN     (SELECT MAHP, MAMH FROM HPHAN 
WHERE HOCKY=1 AND NAM=2013) D
ON C.MAHP=D.MAHP
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
44

## Trang 45

Cho lược đồCSDL sau:
CAUTHU(MACT, TENCT, MACLB, NGAYSINH)
CLB(MACLB, TENCLB, SOLUONGCT)
Viết câu truy vấn ‘Liệt kê Mã cầu thủ(MACT), tên cầu thủ
(TENCT), ngày sinh (NGAYSINH) thuộc câu lạc bộcó sốlượng
cầu thủ(SOLUONGCT) nhỏhơn 12 cầu thủ’.
Tối ưu hóa việc thực hiện câu truy vấn trên dùng thuật toán
heuricstic.
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
45

## Trang 46

Cho lược đồCSDL sau:
CAUTHU(MACT, TENCT, MACLB, NGAYSINH)
CLB(MACLB, TENCLB, SOLUONGCT)
Câu 2 ( điểm):
Viết câu truy vấn ‘Liệt kê Mã cầu thủ(MACT), tên cầu thủ(TENCT), ngày sinh
(NGAYSINH) thuộc câu lạc bộcó sốlượng cầu thủ(SOLUONGCT) nhỏhơn 12 cầu
thủ’. Tối ưu hóa việc thực hiện câu truy vấn trên dùng thuật toán heuricstic.
SELECT A.MACT, A.TENCT, A.NGAYSINH
FROM (SELECT MACT,TENCT, NGAYSINH, MACLB
FROM CAUTHU) A
JOIN
(SELECT MACLB,SOLUONGCT
FROM CLB WHERE SOLUONGCT<12) B
ON A.MACLB=B.MACLB
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
46

## Trang 47

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
4.1 Giải thuật Heuristic
4.2 Ước lượng chi phí
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
47

## Trang 48

4.2 Ước lượng chi phí (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
48
Chi phí lưu trữ thứ cấp
Chi phí lưu trữ
Chi phí tính toán
Chi phí sử dụng bộ nhớ
Chi phí truyền thông
●So sánh chi phí giữa những cách thực hiện câu truy vấn: chọn cách có
chi phí thấp nhất

## Trang 49

4.2 Ước lượng chi phí (tt.)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
49
Sốmẩu tin của bảng (tuples): T(R)
Kích thước 1 mẩu tin: S(R)
Tổng sốblock chứa tất cảcác bộ: b
Sốmẩu tin của 1 block: bfr
Sốgiá trịkhác nhau của thuộc tính A
(kích thước của miền giá trị): V(R,A)
•Các tham số về kích thước file
manv
tenv
phai
hsl
NV01
An
Nam
1.5
NV02
Bình
Nam
1.5
NV03
Dung
Nữ
3
NV04
Duyên
Nữ
2.5
NHANVIEN
manv: char (20)
tennv: nvarchar (50)
phai: nvarchar (10)
hsl (hệ số lương): double

## Trang 50

Ví dụ
A
B
C
R
x
1
10
D
a
x
1
20
b
1
1
1
30
40
50
a
c
d
y
y
z
A: chuỗi 20 bytes
B: số nguyên 4 bytes
C: ngày 8 bytes
D: chuỗi 68 bytes
T(R) = 5
S(R) = 100*
B(R) = 1
V(R, A) = 3 
V(R, B) = 1
V(R, C) = 5
V(R, D) = 4
1 block = 1024 bytes
(block header: 24 bytes)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
50

## Trang 51

Bài tập ví dụ:
●Cho quan hệR(a,b,c)
– Trong đó: a,b integer
4 Bytes
c string
100 Bytes
Header mỗi bộlà
12 Bytes
1 Block
1024 Bytes
Block Header
24 Bytes
Sốmẫu tin của bảng T(R)= 10 000
Tính sốmẫu tin trong 1 block?
SốBlock cần thiết đểlưu trữ10 000 mẫu tin?
Tính kích thước file tối thiểu chứa được sốmẫu tin trên?
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
51

## Trang 52

Bài tập ví dụ:
●Cho quan hệR(a,b,c)
– Trong đó: a,b integer
4 Bytes
c string
100 Bytes
Header mỗi bộlà
12 Bytes
1 Block
1024 Bytes
Block Header
24 Bytes
Sốmẫu tin của bảng T(R)= 10 000
Tính sốmẫu tin trong 1 block?
bfr= 1000/120 ≈8
SốBlock cần thiết đểlưu trữ10 000 mẫu tin?
B(R)= 10 000/8= 1250
Kích thước file tối thiểu chứa được sốmẫu tin trên?
(1250*1024) Bytes
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
52

## Trang 53

Bài tập ví dụ:
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
53

## Trang 54

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
4.1 Giải thuật Heuristic
4.2 Ước lượng chi phí
4.2.1 Hàm chi phí cho Select
4.2.2 Hàm chi phí cho Join
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
54

## Trang 55

4.2.1 Hàm chi phí cho Select 
[Ullman + 2001]
●Ước lượng W= A=x (R) (đối với điều kiện =)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
55

## Trang 56

4.2.1 Hàm chi phí cho Select 
[Ullman + 2001]
●Ước lượng W= A>x (R) (đối với điều kiện >, >=, <, <=)
Cách 1
Cách 2
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
56

## Trang 57

4.2.1 Hàm chi phí cho Select 
●Ví dụ
Cho R (A, B, C), tính chi phí S= A=10 B<20 (R)
Với T(R)=10.000; V(R,A) = 50
Ta có:
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
57

## Trang 58

4.2.1 Hàm chi phí cho Select (tt.) 
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
58
Hàm tính chi phí cho Select theo phương pháp tìm kiếm Pi: Si
Chi phí truy cập block tính theo hàm Si: CSi
[Elmasri+2003]

## Trang 59

4.2.1 Hàm chi phí cho Select (tt.) 
●S1. Tìm kiếm tuyến tính
–
Duyệt từng mẩu tin, và kiểm tra giá trịthuộc tính của mẩu tin đó có thỏa
mãn điều kiện chọn (không nhất thiết là điều kiện =) hay không
–
Độphức tạp: O(n)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
59

## Trang 60

4.2.1 Hàm chi phí cho Select (tt.) 
●S1. Tìm kiếm tuyến tính (tt.)
–
Đối với thuộc tính không khóa
CS1a = b
–
Đối với điều kiện =, thuộc tính khóa
CS1b = (b/2)
o
đặc biệt, nếu không tìm thấy mẩu tin nào CS1b = b
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
60

## Trang 61

4.2.1 Hàm chi phí cho Select (tt.) 
●S2. Tìm kiếm nhịphân
–
Nếu điều kiện chọn (=) trên thuộc tính có sắp xếp thứtựthì việc tìm kiếm
nhịphân hiệu quảhơn tìm kiếm tuyến tính
–
Độphức tạp: O(log2n)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
61

## Trang 62

4.2.1 Hàm chi phí cho Select (tt.) 
●S2. Tìm kiếm nhịphân (tt.)
CS2 = log2b + [(s/bfr)] – 1
s: số mẩu tin thỏa mãn điều kiện = trên thuộc tính Ak
–
Đặc biệt đối với điều kiện = trên thuộc tính khóa (hay UNIQUE)
CS2 =log2b
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
62

## Trang 63

4.2.1 Hàm chi phí cho Select (tt.) 
●Ví dụ: Cho lược đồquan hệ
Nhanvien (manv, honv, tennv, ngaysinh, gioitinh, luong, maphong)
Phongban (maphong, tenphong, ngaythanhlap, maql)
Câu hỏi: Tính chi phí cho câu truy vấn sau
Truy vấn: maphong>5 manv=‘NV05’ (Nhanvien)
Biết rNV = 10.000 mẩu tin, bNV=2000 blocks
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
63

## Trang 64

●Truy vấn: maphong>5 manv=‘NV05’ (Nhanvien)
– Đối với điều kiện maphong>5
CS1a= b=2000
– Đối với điều kiện manv=‘NV05’
CS1a= b/2=1000
CS2 = log2b = log22000 = log22.103 = 1+ 3log210 11
Vậy chọn điều kiện manv=‘NV05’ đểthực hiện trước
Các hệ CSDL- Tổ chức khai thác]
64
Khoa CNTT
4.2.1 Hàm chi phí cho Select (tt.)

## Trang 65

Nội dung
1. Quy trình thực hiện câu truy vấn của DBMS
2. Tiền xửlý câu truy vấn
3. Chuyển đổi câu truy vấn
4. Tối ưu hóa câu truy vấn
4.1 Giải thuật Heuristic
4.2 Ước lượng chi phí
4.2.1 Hàm chi phí cho Select
4.2.2 Hàm chi phí cho Join
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
65

## Trang 66

[Ullman,+ 2001]
R1 (A, B, C); R2 (A, D)
TH1: V(R1,A) V(R2,A)
TH2: V(R2,A) V(R1,A)
Các hệ CSDL- Tổ chức khai thác]
66
Khoa CNTT
4.2.2 Hàm chi phí cho Join

## Trang 67

4.2.2 Hàm chi phí cho Join (tt.)
[Ullman + 2001]
●Tổng quát
●Sốlượng giá trịcủa thuộc tính không tham gia phép kết
V (W, A) = min {V (R1, A), V(R2, A)}
V (W, B) = V (R1, B)
V (W, C) = V (R1, C)
V (W, D) = V (R2, D)
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
67

## Trang 68

4.2.2 Hàm chi phí cho Join (tt.) 
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
68
Hàm tính chi phí cho Join theo phương pháp tìm kiếm Pi : Ji
Chi phí truy cập block tính theo hàm Ji : Cji
Lưu ý: hàm tính chi phí chỉdựa trên sốblock chuyển từmemory đến đĩa
(chưa đềcập thời gian tính toán, chi phí lưu trữvà các yếu tốkhác)
[Elmasri+2003]

## Trang 69

●Độchọn lọc của phép kết (js)
0 <= js <= 1
●Kích thước của tập kết quảsau khi thực hiện phép kết
●R.A=S.B
–
Nếu A là khóa của R thì
–
Nếu B là khóa của S thì
Các hệ CSDL- Tổ chức khai thác]
69
Khoa CNTT
4.2.2 Hàm chi phí cho Join (tt.)
js = | (R     C S) | / | R x  S | = | (R    C S) | / (|R| * |S |)
| (R     C S) |  = js * |R| * |S |
| (R     C S) | <= |S|, js<= 1/|R|
| (R     C S) | <= |R|, js<= 1/|S|

## Trang 70

●J1. Phép kết lồng nhau
–
GiảsửR là vòng lặp ngoài
CJ1 = bR + (bR*bS) + ((js* |R|* |S|)/bfrRS)
Các hệ CSDL- Tổ chức khai thác]
70
Khoa CNTT
4.2.2 Hàm chi phí cho Join (tt.)

## Trang 71

4.2.2 Hàm chi phí cho Join (tt.)
●Ví dụ: Tính chi phí cho phép kết sau
Truy vấn: NHANVIEN
NV.maphong=PB.maphong PHONGBAN
Biết: rNhanvien=10000, rPhongban=125, bNhanvien=2000, bPhongban=13,
brfNV_PB =4
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
71

## Trang 72

4.2.2 Hàm chi phí cho Join (tt.)
●js = 1/|PHONGBAN| = 1/125
●Sửdụng J1 với NHANVIEN là vòng lặp ngoài
CJ1= bNV+ (bNV*bPB) + ((js*rNV*rPB)/brfNV_PB)
=2000 + (2000*13) + ((1/125 * 10000 * 125)/4) =30500
●Sửdụng J1 với PHONGBAN là vòng lặp ngoài
CJ1= bPB+ (bPB*bNV) + ((js*rNV*rPB)/brfNV_PB)
=13+ (13*2000) + ((1/125 * 10000 * 125)/4) =28513
Các hệ CSDL- Tổ chức khai thác]
Khoa CNTT
72
Vậy sử dụng PHONGBAN là vòng lặp ngoài

## Trang 73

Khoa CNTT
73
Các hệ CSDL- Tổ chức khai thác]
