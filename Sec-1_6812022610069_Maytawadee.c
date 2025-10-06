#include <stdio.h>

int main(void) {
    int sum,discount,Compound,OT,level,day,L,M,H;
    float Hr;
    int x = 1;
//การรับข้อมูล
    printf("***OT and Tax Calculator***\n");
    printf("Enter number of OT days (1-10): ");
    scanf("%d\n", &day);                        //รับจำนวนวันที่ทำงาน
    while(x<=day){                              //ถ้าเป็นจริงให้เริ่มลูป
        printf("Enter OT hours for Day %d: ",x);
        scanf("%2.f\n", &Hr);                   //รับจำนวนชม.ต่อวัน
        x++;
        sum+=Hr;
}
//อัตราค่า OT ต่อชั่วโมง
    printf("Enter Income Level (L, M, H):");
    scanf("%s\n",&level);                       //รับ level 
    if (level=L) {                              //ถ้า level เท่ากับ L
        L = Hr*75;                              //ชม.75 บาท
    } else if (level=M) {                       //ถ้า level เท่ากับ M
        M = Hr*120;                             //ชม.120 บาท
    } else if (level=H) {                       //ถ้า level เท่ากับ H
        H = Hr*180;                             //ชม.180 บาท
    }
//การหักภาษีและกองทุน
 if (OT >= 20 || level == M) {                  //ถ้า OT มากกว่าเท่ากับ 20 และ level เท่ากับ M
        discount = (sum/100)*5;                 // ถูกหักภาษี 5%
    } else if (OT >= 40 || level == H) {        //ถ้า OT มากกว่าเท่ากับ 40 และ level เท่ากับ H
        discount = (sum/100)*15;                // ถูกหักภาษี 15%
    }     
//ค่าปรับซ้อน                                
if (OT > 50 || level == H ) {                   //ถ้า OT มากว่าเท่ากับ 50 และ level เท่ากับ  H
        Compound = (discount/100)*5 ;           // ถูกหักค่าเบี้ยประกันสังคมเพิ่ม 5%
    }  

    printf("---Income Summary---");
    printf("Income Level:\n");
    printf("OT Hours Recorded(3):\n");
    printf("Total OT Hours:\n");
    printf("Total Gross Income:\n");
    printf("Total deductionRate:\n");
    printf("Net income: THB");
    return 0;
    }