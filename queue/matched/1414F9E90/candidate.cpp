// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F9E90;
struct Object_1414F9E90_1;
struct Object_1414F9E90_2;
struct Object_1414F9E90_2
{
    char _unk0x00[0x2C];
};
struct Object_1414F9E90_1
{
    char _unk0x00[0x2C];
};
struct Object_1414F9E90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414B2290(void*);   // 0x00000001414B2290
void sub_00000001414CD660(void*, void*, void*);   // 0x00000001414CD660
void* sub_00000001414CD7C0(void*);   // 0x00000001414CD7C0
void sub_00000001414D3F20(void*, void*, void*);   // 0x00000001414D3F20
void sub_0000000141508670(void*, void*, void*);   // 0x0000000141508670
void* sub_0000000141515D50(void*);   // 0x0000000141515D50
void* sub_00000001415326A0(void*, void*);   // 0x00000001415326A0
void sub_0000000141532D60(void*, void*, void*, void*);   // 0x0000000141532D60
void* sub_0000000141536670(void*, void*, void*, void*);   // 0x0000000141536670
void* sub_0000000141536DF0(void*, void*, void*, void*);   // 0x0000000141536DF0
void sub_0000000141537480();   // 0x0000000141537480
void* sub_00000001415382D0(void*, void*);   // 0x00000001415382D0
void* sub_000000014153C160(void*);   // 0x000000014153C160

// 0x00000001414F9E90
void* sub_00000001414F9E90(Object_1414F9E90* pArg1, Object_1414F9E90_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001414CD7C0(pArg1);
    Object_1414F9E90* pLocal2 = pArg1;
    Object_1414F9E90_1** pLocal3 = (Object_1414F9E90_1**)(&pLocal2->n08);
    Object_1414F9E90_1** pLocal4 = (Object_1414F9E90_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014153C160(pArg1))
        sub_0000000141537480();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001415326A0(pArg1, pLocal7);
    Object_1414F9E90_2* pLocal9 = (Object_1414F9E90_2*)sub_00000001415382D0(pLocal1, pLocal8);
    Object_1414F9E90_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1414F9E90_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141515D50(pArg3);
        void* pLocal13 = sub_00000001414B2290(&pLocal9[nLocal5]);
        sub_0000000141508670(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000141536DF0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000141536670(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000141536670(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001414CD660(pArg1, pLocal11, pLocal10);
        sub_00000001414D3F20(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141532D60(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
