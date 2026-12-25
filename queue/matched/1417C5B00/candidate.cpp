// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C5B00;
struct Object_1417C5B00_1;
struct Object_1417C5B00_2;
struct Object_1417C5B00_2
{
    char _unk0x00[0xB98];
};
struct Object_1417C5B00_1
{
    char _unk0x00[0xB98];
};
struct Object_1417C5B00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417C5E90(void*);   // 0x00000001417C5E90
void* sub_00000001417C7A00(void*, void*, void*);   // 0x00000001417C7A00
void* sub_00000001417C8AC0(void*);   // 0x00000001417C8AC0
void* sub_00000001417CBA50(void*, void*);   // 0x00000001417CBA50
void sub_00000001417CBDD0(void*, void*, void*, void*);   // 0x00000001417CBDD0
void sub_00000001417CBF40(void*, void*, void*);   // 0x00000001417CBF40
void* sub_00000001417CC030(void*);   // 0x00000001417CC030
void* sub_00000001417CC3D0(void*, void*, void*, void*);   // 0x00000001417CC3D0
void* sub_00000001417CC5F0(void*, void*, void*, void*);   // 0x00000001417CC5F0
void sub_00000001417CC6A0();   // 0x00000001417CC6A0
void* sub_00000001417CCEE0(void*, void*);   // 0x00000001417CCEE0
void sub_00000001417CD720(void*, void*, void*);   // 0x00000001417CD720
void* sub_00000001417CDBA0(void*);   // 0x00000001417CDBA0

// 0x00000001417C5B00
void* sub_00000001417C5B00(Object_1417C5B00* pArg1, Object_1417C5B00_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001417CC030(pArg1);
    Object_1417C5B00* pLocal2 = pArg1;
    Object_1417C5B00_1** pLocal3 = (Object_1417C5B00_1**)(&pLocal2->n08);
    Object_1417C5B00_1** pLocal4 = (Object_1417C5B00_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001417CDBA0(pArg1))
        sub_00000001417CC6A0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417CBA50(pArg1, pLocal7);
    Object_1417C5B00_2* pLocal9 = (Object_1417C5B00_2*)sub_00000001417CCEE0(pLocal1, pLocal8);
    Object_1417C5B00_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1417C5B00_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001417C8AC0(pArg3);
        void* pLocal13 = sub_00000001417C5E90(&pLocal9[nLocal5]);
        sub_00000001417C7A00(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001417CC5F0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001417CC3D0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001417CC3D0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001417CBF40(pArg1, pLocal11, pLocal10);
        sub_00000001417CD720(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001417CBDD0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
