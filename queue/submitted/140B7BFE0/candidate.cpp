// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct Object_140B7CAA0_1;
struct Object_140B7CAA0_3;
struct Object_140B7BFE0;
struct Object_140B7BFE0_1;
struct Object_140B7BFE0_2;
struct Object_140B7BFE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};
struct Object_140B7BFE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct alignas(8) Object_140B7BFE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x10];
};

void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
int PATH_IdaStar_ComputePathWithRooms(Object_140B7CAA0_1*, Object_140B7CAA0_3*);   // 0x0000000140B7CAA0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B7BFE0
int sub_0000000140B7BFE0(Object_140B7BFE0* pArg1)
{
    pArg1->n1C = (unsigned char)(pArg1->n1C << 1);
    Object_140B7BFE0_1 tLocal2;
    sub_000000014090B9F0((Object_14090B9F0*)pArg1->p08, &tLocal2);
    Object_140B7BFE0_2 tLocal3;
    memcpy(&tLocal3, &tLocal2, 32);
    if (pArg1->p10 && pArg1->p08 != pArg1->p10)
    {
        sub_000000014090B9F0((Object_14090B9F0*)pArg1->p10, &tLocal3.n20);
        if (tLocal3.n20 < tLocal3.n00)
        {
            tLocal2.n00 = tLocal3.n20;
            tLocal2.n08 = tLocal3.n00 + tLocal3.n08 - tLocal3.n20;
        }
        else
        {
            tLocal2.n00 = tLocal3.n00;
            tLocal2.n08 = tLocal3.n20 + tLocal3.n28 - tLocal3.n00;
        }
        if (tLocal3.n24 < tLocal3.n04)
        {
            tLocal2.n04 = tLocal3.n24;
            tLocal2.n0C = tLocal3.n04 + tLocal3.n0C - tLocal3.n24;
        }
        else
        {
            tLocal2.n04 = tLocal3.n04;
            tLocal2.n0C = tLocal3.n24 + tLocal3.n2C - tLocal3.n04;
        }
    }
    if (tLocal2.n08 == tLocal3.n08)
    {
        tLocal2.n00 -= 10;
        tLocal2.n08 += 20;
    }
    if (tLocal2.n0C == tLocal3.n0C)
    {
        tLocal2.n04 -= 10;
        tLocal2.n0C += 20;
    }
    int nLocal1 = PATH_IdaStar_ComputePathWithRooms((Object_140B7CAA0_1*)(&tLocal2), (Object_140B7CAA0_3*)pArg1);
    return nLocal1;
}
