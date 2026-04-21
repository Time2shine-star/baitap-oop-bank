#include <iostream>
#include "Bank.h"
#include "Teller.h"
#include "Customer.h"
// Không cần include Account.h vì Customer.h đã include giúp rồi

int main() {
    Bank myBank(1, "KHTN Bank", "Nguyen Van Cu");
    myBank.showbankInfo();

    Teller teller(101, "NV Giao Dich");
    Customer customer(1, "Sinh Vien A", "Tan Phu", 123456);

    // Test chức năng
    customer.GeneralInquiry();
    
    // 1. Tạo một biến int để hứng cái ID mới được sinh ra
    int myNewAccountId; 
    
    // 2. Gọi hàm truyền đủ 2 tham số (số tiền và biến hứng ID)
    customer.OpenAccount(50000, myNewAccountId); 
    
    // 3. Lúc này myNewAccountId đã có giá trị, đem nó đi giao dịch với Teller
    teller.CollectMoney(1, 100000, myNewAccountId);
    
    
    
    return 0;
}