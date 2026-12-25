// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D2840;
struct Object_1417D2840_1;
struct Object_1417D2840_2;
struct Object_1417D2840_2
{
    char _unk0x00[0x40];
};
struct Object_1417D2840_1
{
    char _unk0x00[0x40];
};
struct Object_1417D2840
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D61A0(void*);   // 0x00000001411D61A0
void sub_00000001413B5A70(void*, void*, void*);   // 0x00000001413B5A70
void* sub_00000001413B7490(void*);   // 0x00000001413B7490
void sub_00000001413E1040(void*, void*, void*);   // 0x00000001413E1040
void sub_00000001417D2CE0(void*, void*, void*);   // 0x00000001417D2CE0
void* sub_00000001417D31D0(void*);   // 0x00000001417D31D0
void* sub_00000001417D3EA0(void*, void*);   // 0x00000001417D3EA0
void sub_00000001417D3F60(void*, void*, void*, void*);   // 0x00000001417D3F60
void* sub_00000001417D4130(void*, void*, void*, void*);   // 0x00000001417D4130
void* sub_00000001417D41D0(void*, void*, void*, void*);   // 0x00000001417D41D0
void sub_00000001417D4240();   // 0x00000001417D4240
void* sub_00000001417D4260(void*, void*);   // 0x00000001417D4260
void* sub_00000001417D4C30(void*);   // 0x00000001417D4C30

// 0x00000001417D2840
void* sub_00000001417D2840(Object_1417D2840* pArg1, Object_1417D2840_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7490(pArg1);
    Object_1417D2840* pLocal2 = pArg1;
    Object_1417D2840_1** pLocal3 = (Object_1417D2840_1**)(&pLocal2->n08);
    Object_1417D2840_1** pLocal4 = (Object_1417D2840_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001417D4C30(pArg1))
        sub_00000001417D4240();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417D3EA0(pArg1, pLocal7);
    Object_1417D2840_2* pLocal9 = (Object_1417D2840_2*)sub_00000001417D4260(pLocal1, pLocal8);
    Object_1417D2840_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1417D2840_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001417D31D0(pArg3);
        void* pLocal13 = sub_00000001411D61A0(&pLocal9[nLocal5]);
        sub_00000001417D2CE0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001417D41D0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001417D4130(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001417D4130(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5A70(pArg1, pLocal11, pLocal10);
        sub_00000001413E1040(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001417D3F60(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
