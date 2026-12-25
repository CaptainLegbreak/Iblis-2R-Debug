// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141730A00;
struct Object_141730A00_1;
struct Object_141730A00_2;
struct Object_141730A00_2
{
    char _unk0x00[0x84];
};
struct Object_141730A00_1
{
    char _unk0x00[0x84];
};
struct Object_141730A00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417319B0(void*);   // 0x00000001417319B0
void sub_0000000141744230(void*, void*, void*);   // 0x0000000141744230
void* sub_00000001417576F0(void*);   // 0x00000001417576F0
void* sub_0000000141788370(void*, void*);   // 0x0000000141788370
void sub_0000000141789A70(void*, void*, void*, void*);   // 0x0000000141789A70
void sub_000000014178A6A0(void*, void*, void*);   // 0x000000014178A6A0
void* sub_000000014178ACB0(void*);   // 0x000000014178ACB0
void* sub_000000014178CE90(void*, void*, void*, void*);   // 0x000000014178CE90
void* sub_000000014178DCB0(void*, void*, void*, void*);   // 0x000000014178DCB0
void sub_000000014178E160();   // 0x000000014178E160
void* sub_000000014178FFA0(void*, void*);   // 0x000000014178FFA0
void sub_0000000141793DB0(void*, void*, void*);   // 0x0000000141793DB0
void* sub_0000000141797380(void*);   // 0x0000000141797380

// 0x0000000141730A00
void* sub_0000000141730A00(Object_141730A00* pArg1, Object_141730A00_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014178ACB0(pArg1);
    Object_141730A00* pLocal2 = pArg1;
    Object_141730A00_1** pLocal3 = (Object_141730A00_1**)(&pLocal2->n08);
    Object_141730A00_1** pLocal4 = (Object_141730A00_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141797380(pArg1))
        sub_000000014178E160();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141788370(pArg1, pLocal7);
    Object_141730A00_2* pLocal9 = (Object_141730A00_2*)sub_000000014178FFA0(pLocal1, pLocal8);
    Object_141730A00_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_141730A00_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001417576F0(pArg3);
        void* pLocal13 = sub_00000001417319B0(&pLocal9[nLocal5]);
        sub_0000000141744230(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178DCB0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CE90(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CE90(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014178A6A0(pArg1, pLocal11, pLocal10);
        sub_0000000141793DB0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141789A70(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
