// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ItemsTable;
struct Object_140733AA0;
struct Object_140733AA0_1;
struct Object_140733AA0_2;
struct Object_140733AA0_3;
struct Object_140734330;
struct Object_140734DE0;
struct UNIT;
struct Object_140733AA0_3
{
    char _unk0x00[0x30];
};
struct Object_140733AA0_2
{
    char _unk0x00[0x30];
};
struct Object_140733AA0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_140733AA0
{
    char _unk0x00[0x46];
    short n46;                              // 0x46
    char _unk0x48[0x2];
    short an4A[1];                          // 0x4A
    char _unk0x4C[0x10];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x14];
    unsigned char n74;                      // 0x74
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void sub_00000001407338C0(void*, int, int, int, unsigned char, int, unsigned char);   // 0x00000001407338C0
void* sub_0000000140734330(Object_140734330*, void*);   // 0x0000000140734330
void* sub_0000000140734B70(void*, void*, void*);   // 0x0000000140734B70
void* sub_0000000140734BD0(void*, void*, int);   // 0x0000000140734BD0
void* sub_0000000140734DE0(Object_140734DE0*, short*, unsigned char*);   // 0x0000000140734DE0
void* sub_00000001407350C0(void*, void*);   // 0x00000001407350C0
void sub_00000001407352C0(void*);   // 0x00000001407352C0
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
long long sub_0000000140736020(char*);   // 0x0000000140736020
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
int sub_0000000140C64550(void*, void*);   // 0x0000000140C64550

// 0x0000000140733AA0
void* sub_0000000140733AA0(Object_140734330* pArg1, Object_140733AA0* pArg2)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    int nLocal2 = -1;
    long long nLocal3 = (long long)sub_0000000140734B70(pArg2->an5C, &pArg2->n74, &nLocal2);
    int nLocal4 = (int)(nLocal3 - (long long)pArg2->an5C >> 2);
    short nLocal5 = pArg2->an4A[0];
    int nLocal6;
    int nLocal7 = *(int*)sub_0000000140734DE0((Object_140734DE0*)(&nLocal6), &nLocal5, &nLocal1);
    int nLocal8 = nLocal7;
    void* pLocal9 = sub_000000014068AD90((void*)DATATBLS_GetItemsTable(nLocal1));
    void* pLocal10 = sub_0000000140735FB0((void*)DATATBLS_GetItemsTable(nLocal1));
    Object_140733AA0_1* pLocal11 = (Object_140733AA0_1*)sub_0000000140734BD0(pLocal10, pLocal9, nLocal8);
    if ((void*)pLocal11 == (void*)sub_000000014068AD90((void*)DATATBLS_GetItemsTable(nLocal1)))
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    Object_140733AA0_2 tLocal12;
    sub_00000001407338C0(&tLocal12, 2, sub_000000014095E120(nLocal1, pLocal11->n80), 0, 1, 1, 1);
    void* pLocal13 = sub_0000000140914660(64, 0, 4, 0);
    sub_0000000140911120((void*)sub_0000000140736020((char*)(&tLocal12)), pLocal13, 1);
    sub_0000000140A40250((UNIT*)sub_0000000140736020((char*)(&tLocal12)), 0x800, 1);
    STATLIST_SetUnitStat((UNIT*)sub_0000000140736020((char*)(&tLocal12)), 194, nLocal4, 0);
    sub_0000000140A6A5A0((UNIT*)sub_0000000140736020((char*)(&tLocal12)));
    for (int nLocal14 = 0; nLocal14 < 6; ++nLocal14)
    {
        if (pArg2->an5C[nLocal14] > -1)
        {
            Object_140733AA0_3 tLocal15;
            sub_00000001407338C0(&tLocal15, 2, pArg2->an5C[nLocal14], 0, 1, 1, 1);
            void* pLocal16 = (void*)sub_0000000140736020((char*)(&tLocal12));
            void* pLocal17 = (void*)sub_0000000140736020((char*)(&tLocal15));
            sub_0000000140C64550(pLocal17, pLocal16);
            sub_00000001407352C0(&tLocal15);
        }
    }
    short nLocal18 = pArg2->n46;
    UNIT* pLocal19 = (UNIT*)sub_0000000140736020((char*)(&tLocal12));
    sub_0000000140A3FBE0(pLocal19, nLocal18, 0);
    sub_00000001407350C0(pArg1, &tLocal12);
    sub_00000001407352C0(&tLocal12);
    return pArg1;
}
