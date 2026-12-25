// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14397D600;
struct Object_14397D600_1;
struct Object_14397D600_2;
struct Object_14397D600_2
{
    char _unk0x00[0x28];
};
struct Object_14397D600_1
{
    char _unk0x00[0x28];
};
struct Object_14397D600
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001408848B0(void*);   // 0x00000001408848B0
void* sub_0000000140884C00(void*, void*, void*);   // 0x0000000140884C00
void* sub_0000000140884DD0(void*);   // 0x0000000140884DD0
void* sub_0000000140888210(void*, void*);   // 0x0000000140888210
void sub_00000001408882D0(void*, void*, void*, void*);   // 0x00000001408882D0
void sub_0000000140888660(void*, void*, void*);   // 0x0000000140888660
void* sub_00000001408888D0(void*);   // 0x00000001408888D0
void* sub_0000000140889F30(void*, void*, void*, void*);   // 0x0000000140889F30
void* sub_0000000140889FD0(void*, void*, void*, void*);   // 0x0000000140889FD0
void sub_000000014088A270();   // 0x000000014088A270
void* sub_000000014088A2E0(void*, void*);   // 0x000000014088A2E0
void sub_000000014088AA50(void*, void*, void*);   // 0x000000014088AA50
void* sub_000000014088B5B0(void*);   // 0x000000014088B5B0

// 0x000000014397D600
void* sub_000000014397D600(Object_14397D600* pArg1, Object_14397D600_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001408888D0(pArg1);
    Object_14397D600* pLocal2 = pArg1;
    Object_14397D600_1** pLocal3 = (Object_14397D600_1**)(&pLocal2->n08);
    Object_14397D600_1** pLocal4 = (Object_14397D600_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014088B5B0(pArg1))
        sub_000000014088A270();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000140888210(pArg1, pLocal7);
    Object_14397D600_2* pLocal9 = (Object_14397D600_2*)sub_000000014088A2E0(pLocal1, pLocal8);
    Object_14397D600_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14397D600_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000140884C00(pLocal1, sub_00000001408848B0(&pLocal9[nLocal5]), sub_0000000140884DD0(pArg3));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000140889FD0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000140889F30(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000140889F30(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000140888660(pArg1, pLocal11, pLocal10);
        sub_000000014088AA50(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001408882D0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
