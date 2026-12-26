// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579A430;
struct Object_14579A430_1;
struct Object_14579A430_2;
struct Object_14579A430_3;
struct Object_14579A430_4;
struct Object_14579A430
{
    long long _unk0x00[7];
};
struct Object_14579A430_1
{
    void* _unk0x00[10];
};
struct Object_14579A430_2
{
    long long _unk0x00[7];
};
struct Object_14579A430_3
{
    int _unk0x00;
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_14579A430_4
{
    int n00;                            // 0x00
};

void* InlineString16(void*);   // 0x0000000140339830
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
bool sub_00000001451FF530(void*);   // 0x00000001451FF530
void* sub_00000001452A7680(void*, void*);   // 0x00000001452A7680
void sub_000000014579A290(void*, void*);   // 0x000000014579A290
// iblis: differs the types it is used with here
void* sub_000000014579B460(void*);   // 0x000000014579B460
void* sub_000000014579B4A0(void*);   // 0x000000014579B4A0
void sub_000000014579BEC0(void*);   // 0x000000014579BEC0
void* sub_000000014579C060(void*, void*);   // 0x000000014579C060
void* sub_000000014579C0D0(void*, void*);   // 0x000000014579C0D0
bool sub_000000014579D090(void*);   // 0x000000014579D090
bool sub_000000014579D0D0(void*);   // 0x000000014579D0D0
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void sub_00000001457EB410(void*, void*, void*);   // 0x00000001457EB410
// iblis: differs the types it is used with here

// 0x000000014579A430
void* sub_000000014579A430(void* pArg1, void* pArg2)
{
    Object_14579A430 tLocal1;
    sub_000000014579A290(&tLocal1, pArg2);
    if (sub_00000001451FF530(&tLocal1))
    {
        InlineString16(pArg1);
        sub_000000014337E900(&tLocal1);
        return pArg1;
    }
    Object_14579A430_3 tLocal4;
    Object_14579A430_1 tLocal2;
    Object_14579A430_2 tLocal3;
    sub_00000001457EB410(pArg2, &tLocal2, sub_00000001452A7680(Part_14337E900(&tLocal3, (void*)L"SELECT SerialNumber FROM Win32_DiskDrive WHERE Index = ", Allocator_14337AD30(&tLocal4)), &tLocal1));
    sub_000000014337E900(&tLocal3);
    tLocal4.n04 = ((Object_14579A430_4*)sub_000000014579B4A0(&tLocal2))->n00;
    tLocal4.p08 = sub_000000014579B460(&tLocal2);
    if (sub_000000014579D0D0(tLocal4.p08) || sub_000000014579D090(sub_000000014579C0D0(tLocal4.p08, 0)))
    {
        InlineString16(pArg1);
        sub_000000014579BEC0(&tLocal2);
        sub_000000014337E900(&tLocal1);
        return pArg1;
    }
    tLocal4.p10 = sub_000000014579C0D0(tLocal4.p08, 0);
    sub_00000001457E2E20(pArg1, sub_000000014579C060(tLocal4.p10, 0));
    sub_000000014579BEC0(&tLocal2);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
