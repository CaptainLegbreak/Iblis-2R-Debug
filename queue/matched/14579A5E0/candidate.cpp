// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579B320_1;
struct Object_14579A5E0;
struct Object_14579A5E0_1;
struct Object_14579A5E0_2;
struct Object_14579A5E0_3;
struct Object_14579A5E0_4;
struct Object_14579A5E0_5;
struct Object_14579A5E0_6;
struct Object_14579A5E0_7;
struct Object_14579A5E0
{
    long long _unk0x00[7];
};
struct Object_14579A5E0_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
};
struct Object_14579A5E0_2
{
    void* _unk0x00[10];
};
struct Object_14579A5E0_3
{
    int n00;                            // 0x00
};
struct Object_14579A5E0_4
{
    void* _unk0x00[7];
};
struct Object_14579A5E0_5
{
    long long _unk0x00[7];
};
struct Object_14579A5E0_6
{
    void* _unk0x00[7];
};
struct Object_14579A5E0_7
{
    long long _unk0x00[7];
};

void* InlineString16(void*);   // 0x0000000140339830
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* Url_14376D780(void*);   // 0x000000014376D780
void* sub_000000014579B320(void*, Object_14579B320_1*, Object_14579B320_1*, void*, void*);   // 0x000000014579B320
void* sub_000000014579B480(void*);   // 0x000000014579B480
void* sub_000000014579B4C0(void*);   // 0x000000014579B4C0
void* sub_000000014579BA00(void*, void*);   // 0x000000014579BA00
void sub_000000014579BEC0(void*);   // 0x000000014579BEC0
void* sub_000000014579C0D0(void*, void*);   // 0x000000014579C0D0
void* sub_000000014579CF80(void*);   // 0x000000014579CF80
bool sub_000000014579D0D0(void*);   // 0x000000014579D0D0
void* sub_000000014579D110(void*);   // 0x000000014579D110
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void sub_00000001457EB410(void*, void*, void*);   // 0x00000001457EB410
// iblis: differs the object is seen here through a placeholder type of this unit

// one object in the frame
struct Group_14579A5E0_5
{
    void* pLocal5;
    void* pLocal6;
};

// one object in the frame
struct Group_14579A5E0_2
{
    Object_14579A5E0_1 tLocal2;
    void* pLocal4;
};

// 0x000000014579A5E0
void* sub_000000014579A5E0(void* pArg1, void* pArg2)
{
    Object_14579A5E0 tLocal1;
    Group_14579A5E0_2 tGroup2;

    Part_14337E900(&tLocal1, (void*)L"SELECT Manufacturer, Product, SerialNumber FROM Win32_BaseBoard", Allocator_14337AD30(&tGroup2.tLocal2));
    Object_14579A5E0_2 tLocal3;
    sub_00000001457EB410(pArg2, &tLocal3, &tLocal1);
    tGroup2.pLocal4 = &tLocal3;
    sub_000000014337E900(&tLocal1);
    tGroup2.tLocal2.n04 = ((Object_14579A5E0_3*)sub_000000014579B4C0(tGroup2.pLocal4))->n00;
    Group_14579A5E0_5 tGroup5;
    tGroup5.pLocal5 = sub_000000014579B480(tGroup2.pLocal4);
    if (sub_000000014579D0D0(tGroup5.pLocal5))
    {
        InlineString16(pArg1);
        sub_000000014579BEC0(&tLocal3);
        return pArg1;
    }
    tGroup5.pLocal6 = sub_000000014579C0D0(tGroup5.pLocal5, 0);
    Object_14579A5E0_4 tLocal8;
    void* pLocal7 = &tLocal8;
    Object_14579A5E0_5 tLocal9;
    Part_14337E900(&tLocal9, (void*)" ", Allocator_14337AD30(&tGroup2.tLocal2.n01));
    void* pLocal10 = sub_000000014579BA00(pLocal7, &tLocal9);
    Object_14579A5E0_6 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = Url_14376D780(pLocal11);
    void* pLocal14 = sub_000000014579D110(tGroup5.pLocal6);
    void* pLocal15 = sub_000000014579CF80(tGroup5.pLocal6);
    Object_14579A5E0_7 tLocal16;
    sub_000000014579B320(&tLocal16, (Object_14579B320_1*)pLocal15, (Object_14579B320_1*)pLocal14, pLocal13, pLocal10);
    sub_000000014337E900(&tLocal9);
    sub_00000001457E2E20(pArg1, &tLocal16);
    sub_000000014337E900(&tLocal16);
    sub_000000014579BEC0(&tLocal3);
    return pArg1;
}
