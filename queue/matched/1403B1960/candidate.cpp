// The code of 0x00000001403C38B0 with other addresses and constants; the names are placeholders.
struct Object_1403B1960;
struct Object_1403B1960_1;
struct Object_1403B1960_1
{
    Object_1403B1960* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403B1960
{
    char _unk0x00[0x30];
};

void sub_00000001403B1A90(void*, void*);   // 0x00000001403B1A90
void sub_00000001403AF610(void*, void*, unsigned char);   // 0x00000001403AF610
void* sub_00000001403AF7A0(void*);   // 0x00000001403AF7A0

// 0x00000001403B1960
void sub_00000001403B1960(Object_1403B1960_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403B1960*)sub_00000001403AF7A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403B1A90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403B1960* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001403AF610(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001403AF610(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
