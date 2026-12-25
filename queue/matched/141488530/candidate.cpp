// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141488530;
struct Object_141488530_1;
struct Object_141488530_2;
struct Object_141488530_2
{
    char _unk0x00[0x6B0];
};
struct Object_141488530_1
{
    char _unk0x00[0x6B0];
};
struct Object_141488530
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5F50(void*);   // 0x00000001411D5F50
void sub_00000001413B4EE0(void*, void*, void*);   // 0x00000001413B4EE0
void* sub_00000001413B6B90(void*);   // 0x00000001413B6B90
void sub_00000001413DFB70(void*, void*, void*);   // 0x00000001413DFB70
void* sub_000000014148AA00(void*, void*, void*);   // 0x000000014148AA00
void* sub_000000014148C400(void*);   // 0x000000014148C400
void* sub_0000000141492030(void*, void*);   // 0x0000000141492030
void sub_00000001414920F0(void*, void*, void*, void*);   // 0x00000001414920F0
void* sub_0000000141492400(void*, void*, void*, void*);   // 0x0000000141492400
void* sub_00000001414924A0(void*, void*, void*, void*);   // 0x00000001414924A0
void sub_0000000141492510();   // 0x0000000141492510
void* sub_0000000141492C80(void*, void*);   // 0x0000000141492C80
void* sub_0000000141493910(void*);   // 0x0000000141493910

// 0x0000000141488530
void* sub_0000000141488530(Object_141488530* pArg1, Object_141488530_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B6B90(pArg1);
    Object_141488530* pLocal2 = pArg1;
    Object_141488530_1** pLocal3 = (Object_141488530_1**)(&pLocal2->n08);
    Object_141488530_1** pLocal4 = (Object_141488530_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141493910(pArg1))
        sub_0000000141492510();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141492030(pArg1, pLocal7);
    Object_141488530_2* pLocal9 = (Object_141488530_2*)sub_0000000141492C80(pLocal1, pLocal8);
    Object_141488530_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_141488530_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_000000014148C400(pArg3);
        void* pLocal13 = sub_00000001411D5F50(&pLocal9[nLocal5]);
        sub_000000014148AA00(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001414924A0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000141492400(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000141492400(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B4EE0(pArg1, pLocal11, pLocal10);
        sub_00000001413DFB70(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001414920F0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
