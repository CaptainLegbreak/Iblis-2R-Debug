// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435D8B00_2;
struct Object_1435D8420;
struct Object_1435D8420_1;
struct Object_1435D8420_2;
struct Object_1435D8420_3;
struct Object_1435D8420_4;
struct Object_1435D8420
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
    Object_1435D8420_4* pF0;            // 0xF0
    char _unk0xF8[0x60];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    char _unk0x168[0xC];
    E8 n174;                            // 0x174
};
struct Object_1435D8420_1
{
    Object_1435D8420_3* p00;            // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_1435D8420_2
{
    long long _unk0x00[5];
};
struct Object_1435D8420_3
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};
struct Object_1435D8420_4
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_1435D8420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

struct Object_1435D8B00_1
{
    void AddPending(Object_1435D8B00_2*);   // 0x00000001435D8B00
    void* _unk0x00[1];
};
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int size(void*);   // 0x000000014355F500
void sub_00000001435D7C00(void**);   // 0x00000001435D7C00
bool CheckFinished(void*);   // 0x00000001435D8690
void* data(void*);   // 0x00000001435DA2F0
void sub_00000001435DA5F0(void*);   // 0x00000001435DA5F0
void sub_00000001435DA610(void*);   // 0x00000001435DA610
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D8420
void sub_00000001435D8420(Object_1435D8420* pArg1, Object_1435D8420_1* pArg2, E8 nArg3)
{
    sub_00000001435DA5F0(&pArg1->nC8);
    if (nArg3 != E8())
    {
        if (nArg3 == (E8)10 || nArg3 == (E8)11 || pArg1->n174 == E8())
        {
            pArg1->n174 = (E8)(unsigned char)nArg3;
        }
        Object_1435D8420_2 tLocal1;
        sub_000000014354D430(&tLocal1, &pArg2->p00->nF8);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 660, "Failed to write streamed file data (%u, %u) for key '%s'. Error (%u): %s", pArg2->n08, pArg2->n0C, &tLocal1, (unsigned char)nArg3, tactResultString((unsigned char)nArg3));
        }
    }
    if (pArg2->p10 && nArg3 == E8())
    {
        sub_00000001435DA610(&pArg1->nC8);
        ((Interface_1435D8420*)pArg1->pF0->pA00)->vf2((void*)sub_00000001435D7C00, pArg2);
        return;
    }
    ((Object_1435D8B00_1*)pArg1)->AddPending((Object_1435D8B00_2*)pArg2);
    unsigned char nLocal2 = (unsigned char)CheckFinished(pArg1);
    sub_00000001435DA610(&pArg1->nC8);
    if (nLocal2 && pArg1->p158)
    {
        ((void (*)(void*, unsigned char, void*, int))pArg1->p158)(pArg1->p160, (unsigned char)pArg1->n174, data(&pArg1->n18), size(&pArg1->n18));
    }
}
