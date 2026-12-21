# SIÊU THỊ MINI VÀ KHUYẾN MÃI

**Bài tập lớn cuối kỳ – Lập trình hướng đối tượng ([Mã học phần])**

- Trường:Đại học Sư phạm Hà Nội 2
- Lớp: K51A CNTT
- Nhóm thực hiện: Nhóm 1
- Chủ đề: Siêu thị mini và khuyến mãi
- Ngôn ngữ: C++ (C++98 trở lên)
- Repository: https://github.com/dunghoatu07-hub/nhom2chude1

## 1. Giới thiệu đề tài

Chương trình chạy trên cửa sổ dòng lệnh, mô phỏng hoạt động bán hàng của một siêu thị mini: quản lý kho, giỏ hàng, khuyến mãi, hóa đơn, cảnh báo hạn sử dụng và doanh thu.

Đề tài vận dụng lập trình hướng đối tượng trong C++ để chia mã nguồn thành các lớp có trách nhiệm riêng, thuận tiện cho việc bảo trì và mở rộng.

## 2. Thành viên và phân công

| Thành viên | Module phụ trách theo kế hoạch |
|---|---|
| Chu Tiến Dũng (nhóm trưởng) | NgayThang, Factory, menu, nhập liệu, tích hợp và GitHub |
| Vũ Ngọc Anh Thư | HangHoa và các lớp dẫn xuất |
| Ma Minh Thư | KhuyenMai (Strategy) |
| Hoàng Lê Cẩm Anh | GioHang, HoaDon |

## 3. Chức năng chương trình

| Lựa chọn | Chức năng | Mô tả |
|---|---|---|
| 1 | Thêm hàng vào kho | Nhập loại hàng, mã, số lượng; hàng mới cần thêm tên, giá và hạn sử dụng (hàng tươi). |
| 2 | Thêm vào giỏ | Chọn hàng và số lượng, kiểm tra tồn kho. |
| 3 | Chọn khuyến mãi | Giảm phần trăm, mua N tặng M, giảm theo ngành hoặc bỏ khuyến mãi. |
| 4 | Thanh toán | In hóa đơn, trừ tồn kho và ghi doanh thu. |
| 5 | Cảnh báo hạn | Liệt kê hàng tươi còn từ 3 ngày trở xuống. |
| 6 | Thống kê doanh thu | Xem doanh thu theo ngành hàng. |
| 7 | Xem kho | Hiển thị mã, tên, giá bán, tồn kho và hạn sử dụng. |
| 8 | Xóa khỏi giỏ | Xóa một mặt hàng hoặc hủy cả giỏ. |
| 0 | Thoát | Kết thúc chương trình. |

## 4. Quy tắc nghiệp vụ

- Rau củ chịu thuế 5%; giảm 50% vào đúng ngày hết hạn, giảm 30% khi còn 1–2 ngày.
- Thực phẩm tươi chịu thuế 5%; giảm 30% vào đúng ngày hết hạn.
- Hàng tiêu dùng chịu thuế 8%, hàng điện gia dụng chịu thuế 10%.
- Mỗi giỏ hàng áp dụng một khuyến mãi. Thuế tính trên số tiền sau giảm.
- Doanh thu không bao gồm thuế.
- Không trộn hai lô khác hạn sử dụng vào cùng một mã khi lô cũ còn tồn.
- Ngày hiện tại lấy từ hệ thống. Dữ liệu lưu trong bộ nhớ, không dùng cơ sở dữ liệu.

## 5. Cấu trúc mã nguồn

```
SieuThiMini/
├── HangHoa.h, HangHoa.cpp
├── KhuyenMai.h, KhuyenMai.cpp
├── GioHang.h, GioHang.cpp
├── HoaDon.h, HoaDon.cpp
├── NgayThang.h, NgayThang.cpp
├── NhapLieu.h, NhapLieu.cpp
├── HangHoaFactory.h
├── CuaHang.h
├── TienIch.h
├── main.cpp
├── README.md
└── AI_LOG.md
```

| Module | Vai trò |
|---|---|
| HangHoa | Các loại hàng, giá bán, thuế và tồn kho. |
| KhuyenMai | Các chiến lược giảm giá. |
| GioHang | Quản lý hàng đang mua, tính giảm giá và thuế. |
| HoaDon | Tính tổng thanh toán và in hóa đơn. |
| NgayThang | Xử lý ngày và hạn sử dụng. |
| HangHoaFactory | Tạo đối tượng hàng hóa. |
| CuaHang | Điều phối kho, giỏ hàng, thanh toán và thống kê. |
| NhapLieu, TienIch | Kiểm tra dữ liệu nhập và hàm dùng chung. |
| main.cpp | Hiển thị menu và gọi chức năng. |

## 6. Kiến thức C++ được áp dụng

- **Đóng gói:** thuộc tính `private`, `protected` và phương thức truy cập.
- **Trừu tượng:** `HangHoa`, `KhuyenMai` có hàm ảo thuần túy.
- **Kế thừa:** `HangHoa` → `HangTuoiSong` → `ThucPhamTuoi` → `RauCu`.
- **Đa hình:** `tinhGiaBan()`, `thueSuat()`, `giamGia()` chạy theo đối tượng thực tế.
- **Mẫu thiết kế:** Strategy cho khuyến mãi, Factory cho hàng hóa.
- **Quản lý bộ nhớ:** `vector`, `map`, `new`/`delete` và hàm hủy ảo.
- **Chồng toán tử:** phép trừ và so sánh trong `NgayThang`.
- Tách khai báo `.h` và định nghĩa `.cpp`.

## 7. Hướng dẫn biên dịch và chạy

### 7.1. Yêu cầu môi trường

Windows với Dev-C++, hoặc môi trường bất kỳ có g++. Không cần thư viện ngoài.

### 7.2. Chạy bằng Dev-C++

1. Trên GitHub chọn **Code → Download ZIP**, sau đó giải nén.
2. Tạo project mới kiểu **Console Application**, ngôn ngữ C++.
3. Xóa file `main.cpp` mẫu, thêm toàn bộ file `.cpp` và `.h` của nhóm vào project.
4. Chọn **Execute → Rebuild All**, sau đó chọn **Run**.

### 7.3. Chạy bằng g++

Mở terminal tại thư mục chứa `main.cpp`.

Windows (PowerShell):

```bash
g++ -Wall -Wextra *.cpp -o sieuthi.exe
.\sieuthi.exe
```

Linux/macOS:

```bash
g++ -Wall -Wextra *.cpp -o sieuthi
./sieuthi
```

## 8. Dữ liệu chạy thử

Dùng một phiên chạy mới với dữ liệu mẫu có sẵn.

| Bước | Dữ liệu nhập |
|---|---|
| Mua rau | Chọn 2; hàng 1 (Cải xanh); số lượng 2 |
| Mua mì | Chọn 2; hàng 3 (Mì gói thùng); số lượng 1 |
| Khuyến mãi | Chọn 3; loại 1; giảm 10% |
| Thanh toán | Chọn 4 |
| Thoát | Chọn 0 |

Kết quả: tiền hàng 118.000 đồng, giảm 11.800 đồng, thuế 7.740 đồng, **thanh toán 113.940 đồng**.

## 9. Quản lý mã nguồn và sử dụng AI

Mỗi thành viên làm việc trên một nhánh chức năng rồi tích hợp vào `main` qua pull request. Các nhánh dự kiến: `feature/hanghoa`, `feature/khuyenmai`, `feature/giohang-hoadon`, `feature/tichhop`.

Nhóm có sử dụng AI (Claude) để hỗ trợ tách mã nguồn và soạn tài liệu. Chi tiết xem [AI_LOG.md](AI_LOG.md).
