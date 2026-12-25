// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14367F370)(void*);
typedef void (*Fn_14367F370_1)(void*);
struct Object_14367F370;
struct Object_143682950;
struct Object_14367F370
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
};
struct Object_143682950
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x38];
    void* p78;                              // 0x78
};

extern Fn_14367F370_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367F370 g_0000000149ADA088;   // 0x0000000149ADA088
int sub_000000014367F080(void*, void*);   // 0x000000014367F080
void* sub_0000000143681880(void*);   // 0x0000000143681880
void* sub_0000000143681C30(void*, void*, void*, void*);   // 0x0000000143681C30
int sub_0000000143681CB0(void*, void*, int);   // 0x0000000143681CB0
void sub_0000000143681D40(void*);   // 0x0000000143681D40
void sub_0000000143682950(Object_143682950*);   // 0x0000000143682950
int sub_00000001436BCEC0(void*, void*);   // 0x00000001436BCEC0
int sub_00000001436BCF30(void*, int);   // 0x00000001436BCF30

// 0x000000014367F370
int sub_000000014367F370(Object_143682950* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!pArg1)
        return 43;
    sub_0000000143682950(pArg1);
    if (pArg2)
    {
        Object_14367F370 tLocal2;
        if (sub_00000001436BCEC0(pArg2, &tLocal2) || sub_00000001436BCF30(pArg2, 4))
            nLocal1 = 26;
        pArg1->p20 = g_0000000149ADA088(pArg2);
        if (!pArg1->p20)
            nLocal1 = 27;
        pArg1->p78 = (void*)-1;
        if (nLocal1 == 0 && (tLocal2.n06 & 0xF000) == 0x8000)
        {
            pArg1->p78 = tLocal2.p18;
            pArg1->p30 = (void*)sub_0000000143681CB0;
        }
        pArg1->p28 = (void*)sub_0000000143681C30;
        pArg1->p38 = (void*)sub_0000000143681D40;
        pArg1->n18 = 2;
        void* pLocal3 = sub_0000000143681880(pArg2);
        if (!pLocal3)
            nLocal1 = 27;
        else
        {
            int nLocal4 = sub_000000014367F080(pArg1, pLocal3);
            if (nLocal4 != 0)
                nLocal1 = nLocal4;
            gpfn_00000001418A86E8(pLocal3);
        }
    }
    return nLocal1;
}
