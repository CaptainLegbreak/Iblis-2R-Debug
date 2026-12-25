// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145349D10;
struct Object_145349D10_1;
struct Object_14534A080;
struct Object_1434B2820;
struct Object_1434B2820_1;
struct Object_1434B2820_2;
struct Object_1434B2820_3;
struct Object_1434B2820_4;
struct Object_1434B2820
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1434B2820_1
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1434B2820_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x9C];
};
struct Object_1434B2820_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x2D];
    char n41;                           // 0x41
    unsigned char n42;                  // 0x42
    char _unk0x43[0xD];
    unsigned char a50[1];
};
struct Object_1434B2820_4
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
    void* p10;                          // 0x10
};

char sub_00000001434B5080(int);   // 0x00000001434B5080
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000145349D10(Object_145349D10*, Object_145349D10_1*, int, Object_145349D10_1*, int*);   // 0x0000000145349D10
int sub_000000014534A080(Object_14534A080*, int);   // 0x000000014534A080

// 0x00000001434B2820
bool sub_00000001434B2820(Object_1434B2820_4* pArg1, Object_1434B2820* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2 || nArg3 < -1)
    {
        return false;
    }
    int nLocal1 = 0;
    sub_0000000145349D10((Object_145349D10*)pArg1, (Object_145349D10_1*)pArg2, -1, 0, &nLocal1);
    Object_1434B2820_1* pLocal2;
    if (sub_00000001434B5080(nLocal1) && (pLocal2 = (Object_1434B2820_1*)(&pArg2->n04), pLocal2->a08[0] == 85) && pLocal2->a08[1] == 67 && pLocal2->a08[2] == 111 && pLocal2->a08[3] == 108)
    {
        return true;
    }
    Object_1434B2820_3* pLocal3 = (Object_1434B2820_3*)pArg2;
    Object_1434B2820_2 tLocal4;
    memset(&tLocal4, 0, 168);
    if (nArg3 < 0)
    {
        tLocal4.n00 = sub_000000014534A080((Object_14534A080*)pArg1, pLocal3->n00);
    }
    else
    {
        if (nArg3 < 168 || (tLocal4.n00 = sub_000000014534A080((Object_14534A080*)pArg1, pLocal3->n00), nArg3 < tLocal4.n00))
        {
            return false;
        }
    }
    tLocal4.n10 = ((int (*)(int))pArg1->p10)(pLocal3->n10);
    if (tLocal4.n10 != 0x20030618 || pLocal3->a50[0] != 3)
    {
        return false;
    }
    if (pLocal3->n41 != pArg1->n00 || pLocal3->n42 != pArg1->n01)
    {
        return false;
    }
    return true;
}
