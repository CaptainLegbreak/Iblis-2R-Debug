// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Entry_140ADBFF0;
struct Object_1435DA310_1;
struct Owner_140ADBFF0;
struct Object_1435D6B30;
struct Object_1435D6B30_1;
struct Object_1435D6B30_2;
struct Object_1435D6B30_3;
struct Object_1435D6B30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
    Object_1435D6B30_3* pF0;            // 0xF0
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x3];
    int n10C;                           // 0x10C
    unsigned int n110;                  // 0x110
    char _unk0x114[0x2C];
    int n140;                           // 0x140
    char _unk0x144[0x4];
    void* p148;                         // 0x148
    char _unk0x150[0x8];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    int n170;                           // 0x170
    E8 n174;                            // 0x174
    unsigned char n175;                 // 0x175
    char _unk0x176[0x1A];
    unsigned char n190;                 // 0x190
};
struct Object_1435D6B30_1
{
    long long _unk0x00[5];
};
struct Object_1435D6B30_2
{
    void* _unk0x00[2];
};
struct Object_1435D6B30_3
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_1435D6B30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

void* sub_0000000140549D30(void*);   // 0x0000000140549D30
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int size(void*);   // 0x000000014355F500
void sub_00000001435D7C00(void**);   // 0x00000001435D7C00
bool CheckFinished(void*);   // 0x00000001435D8690
Entry_140ADBFF0* sub_00000001435D8A30(Owner_140ADBFF0*, int, unsigned int, void*, void const*);   // 0x00000001435D8A30
void* data(void*);   // 0x00000001435DA2F0
void sub_00000001435DA310(void*, Object_1435DA310_1*);   // 0x00000001435DA310
void* sub_00000001435DA560(void*, void*);   // 0x00000001435DA560
void sub_00000001435DA5F0(void*);   // 0x00000001435DA5F0
void sub_00000001435DA610(void*);   // 0x00000001435DA610
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D6B30
void sub_00000001435D6B30(Object_1435D6B30* pArg1)
{
    sub_00000001435DA5F0(&pArg1->nC8);
    pArg1->n175 = 1;
    if (pArg1->n170 != pArg1->n10C + pArg1->n110)
    {
        Object_1435D6B30_1 tLocal1;
        sub_000000014354D430(&tLocal1, &pArg1->nF8);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 272, "Truncated file stream for key %s.", &tLocal1);
        }
        pArg1->n174 = (E8)14;
    }
    if (pArg1->n140 != 6 && pArg1->n174 == E8())
    {
        unsigned char nLocal2 = 1;
        if (!pArg1->n168)
        {
            Object_1435D6B30_2 tLocal3;
            sub_00000001435DA310(&pArg1->n190, (Object_1435DA310_1*)(&tLocal3));
            if (!sub_0000000140FB2D00(&tLocal3, &pArg1->nF8, (unsigned long long)(unsigned int)pArg1->n108))
            {
                nLocal2 = 0;
                sub_00000001435DA560(&pArg1->n18, &pArg1->n10C);
            }
        }
        if (pArg1->p148 && nLocal2)
        {
            void* pLocal4 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, pArg1->n10C, pArg1->n110, pArg1->p148, sub_0000000140549D30(&pArg1->n00));
            sub_00000001435DA610(&pArg1->nC8);
            ((Interface_1435D6B30*)pArg1->pF0->pA00)->vf2((void*)sub_00000001435D7C00, pLocal4);
            return;
        }
    }
    unsigned char nLocal5 = (unsigned char)CheckFinished(pArg1);
    sub_00000001435DA610(&pArg1->nC8);
    if (nLocal5 && pArg1->p158)
    {
        ((void (*)(void*, unsigned char, void*, int))pArg1->p158)(pArg1->p160, (unsigned char)pArg1->n174, data(&pArg1->n18), size(&pArg1->n18));
    }
}
