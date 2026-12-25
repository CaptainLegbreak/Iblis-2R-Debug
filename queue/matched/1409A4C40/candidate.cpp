// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A4020;
struct Object_1409A4C40;
struct Object_1409A4C40_1;
struct Object_1409A4C40_1
{
    Object_1409A4020* p00;                  // 0x00
    Object_1409A4020* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1409A4C40
{
    char _unk0x00[0x1C];
};
struct Object_1409A4020
{
    char _unk0x00[0x1C];
};

void sub_00000001409A4020(Object_1409A4020*, Object_1409A4020*, unsigned char);   // 0x00000001409A4020
void* sub_00000001409A43D0(void*);   // 0x00000001409A43D0
void* sub_00000001409A4D30(void*, void*, void*, void*);   // 0x00000001409A4D30

// 0x00000001409A4C40
void* sub_00000001409A4C40(Object_1409A4C40** pArg1, Object_1409A4C40* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1409A4C40_1 tLocal2;
    sub_00000001409A4D30(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409A4020* pLocal5 = (Object_1409A4020*)sub_00000001409A43D0(pArg3);
        sub_00000001409A4020(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(Object_1409A4020*)sub_00000001409A43D0(pArg3);
    return &(*pArg1)[nLocal1];
}
