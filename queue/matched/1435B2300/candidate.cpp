// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435FE600;
struct Object_1435B2300;
struct Object_1435B2300_1;
struct Object_1435B2300;
struct Object_1435B2300_3;
struct Object_1435B2300_4;
struct Object_1435B2300_5;
struct Object_1435B2300
{
    long long _unk0x00[2];
};
struct Object_1435B2300_1
{
    void* _unk0x00[2];
};
struct Object_1435B2300_3
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};
struct Object_1435B2300_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1435B2300_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
int sub_00000001435FE600(void*, void*, Object_1435FE600*);   // 0x00000001435FE600

// 0x00000001435B2300
unsigned char sub_00000001435B2300(Object_1435B2300_3* pArg1, void* pArg2, Object_1435B2300_5* pArg3)
{
    Object_1435B2300 tLocal2;
    Object_1435B2300_1 tLocal1;
    tLocal2 = *(Object_1435B2300*)sub_00000001435AE380((Object_1435AE380*)(&tLocal1), (Object_1435AE380*)pArg2);
    Object_1435B2300_4 tLocal3;
    if (sub_00000001435FE600(pArg1->pA8, &tLocal2, (Object_1435FE600*)(&tLocal3)))
    {
        return 6;
    }
    pArg3->p00 = (void*)(unsigned long long)tLocal3.n00;
    pArg3->p08 = tLocal3.p08;
    pArg3->p10 = tLocal3.p10;
    pArg3->p20 = tLocal3.p20;
    pArg3->p18 = tLocal3.p18;
    return 0;
}
