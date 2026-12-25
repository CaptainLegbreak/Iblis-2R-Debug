struct Object_143CE6960;
struct Object_143D0C760;
struct Object_143D05B60;
struct Object_143CC8750;
struct Object_143D08A00;
struct S { char base; char pad1[0x50d22f]; char f1; char pad2[0x237]; char f2; char pad3[0xd4c7]; char f3; char pad4[0x11f]; char f4; char pad5[0x2f25f]; char f5; char pad6[0xf0c7]; char f6; };
int sub_0000000143CE6960(Object_143CE6960* p);   // 0x0000000143CE6960
void sub_0000000143D0BA90(Object_143D0C760* p);   // 0x0000000143D0BA90
void sub_0000000143D05B60(Object_143D05B60* p);   // 0x0000000143D05B60
void sub_0000000143C8A660(void* p);   // 0x0000000143C8A660
void sub_0000000143CC8750(Object_143CC8750* p);   // 0x0000000143CC8750
void sub_0000000143D08A00(Object_143D08A00* p);   // 0x0000000143D08A00
// 0x0000000143CA1810
void sub_0000000143CA1810(S* p)
{
    sub_0000000143CE6960((Object_143CE6960*)&p->f5);
    sub_0000000143D0BA90((Object_143D0C760*)&p->f3);
    sub_0000000143D05B60((Object_143D05B60*)&p->f1);
    sub_0000000143C8A660(&p->f2);
    sub_0000000143CC8750((Object_143CC8750*)&p->f4);
    sub_0000000143D08A00((Object_143D08A00*)&p->f6);
}
