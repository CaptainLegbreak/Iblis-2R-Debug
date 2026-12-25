// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1415801C0)(void*, int, float);
struct Object_1415801C0;
struct Object_1415801C0_1;
struct Object_1415801C0_2;
struct Object_1415801C0_2
{
    char _unk0x00[0x80];
    Fn_1415801C0 p80;                       // 0x80
};
struct Object_1415801C0_1
{
    void* _unk0x00[4];
};
struct Object_1415801C0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    float f90;                              // 0x90
    float f94;                              // 0x94
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_0000000141586DC0(void*, void*, void*);   // 0x0000000141586DC0
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void* sub_000000014158CE30(void*);   // 0x000000014158CE30

// 0x00000001415801C0
bool sub_00000001415801C0(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014158CE30(g_000000014AAE0090);
    void* pLocal2 = sub_000000014158CA40(g_000000014AAE0090);
    Object_1415801C0* pLocal3 = (Object_1415801C0*)sub_0000000141586DC0(pLocal2, pLocal1, pArg1);
    if ((void*)pLocal3 == (void*)sub_000000014158CE30(g_000000014AAE0090))
        return false;
    float fLocal4 = 1.0f;
    float fLocal5 = 0.0f;
    fArg2 = *(float*)sub_00000001404ED230(&fArg2, &fLocal5, &fLocal4);
    pLocal3->f94 = fArg2;
    float fLocal6 = pLocal3->f90 * pLocal3->f94;
    Object_1415801C0_1 tLocal7;
    GetSoundEngine(&tLocal7);
    Object_1415801C0_2** pLocal8 = (Object_1415801C0_2**)sub_00000001415610E0(&tLocal7);
    Fn_1415801C0 pLocal9 = (*pLocal8)->p80;
    int nLocal10 = pLocal3->n88;
    bool bLocal11 = pLocal9(pLocal8, nLocal10, fLocal6);
    sub_0000000141560B90(&tLocal7);
    return bLocal11;
}
