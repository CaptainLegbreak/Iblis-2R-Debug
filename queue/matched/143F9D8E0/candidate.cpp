// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_140384160;
struct Object_143C972F0;
struct Object_143FA3C30;
struct Object_143F9D8E0;
struct Object_143F9D8E0_1;
struct Object_143F9D8E0_2;
struct Object_143F9D8E0_3;
struct Object_143F9D8E0_4;
struct Object_143F9D8E0_5;
struct Object_143F9D8E0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};
struct Object_143F9D8E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    bool n0B;                           // 0x0B
    char _unk0x0C[0x4];
};
struct Object_143F9D8E0_2
{
    void* _unk0x00[2];
};
struct Object_143F9D8E0_3
{
    long long _unk0x00[5];
};
struct Object_143F9D8E0_4
{
    Object_143F9D8E0_5* p00;            // 0x00
};
struct Object_143F9D8E0_5
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};

extern char g_0000000149E92B58[];   // 0x0000000149E92B58
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
unsigned short sub_0000000143C972F0(Object_143C972F0*, void*);   // 0x0000000143C972F0
float sub_0000000143EED340(void*);   // 0x0000000143EED340
void* sub_0000000143FA2790(void*, void*);   // 0x0000000143FA2790
void* sub_0000000143FA2E80(void*);   // 0x0000000143FA2E80
void* sub_0000000143FA3C30(Object_143FA3C30*);   // 0x0000000143FA3C30
void* sub_0000000143FA4B30(void*, void*);   // 0x0000000143FA4B30
void sub_0000000143FA9630(void*);   // 0x0000000143FA9630
void sub_0000000143FAAB80(void*, void*);   // 0x0000000143FAAB80
void* sub_0000000143FAB0C0(void*);   // 0x0000000143FAB0C0

// 0x0000000143F9D8E0
void sub_0000000143F9D8E0(Object_143F9D8E0* pArg1)
{
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal1, sub_0000000143FAB0C0(g_0000000149E92B58));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_0000000143FAB0C0(g_0000000149E92B58); ++nLocal2)
    {
        Object_143F9D8E0_1 tLocal3;
        sub_0000000143FA3C30((Object_143FA3C30*)(&tLocal3));
        tLocal3.n00 = 2;
        Object_143F9D8E0_2 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_143F9D8E0_3 tLocal6;
        sub_0000000140387B90((LootFilterString*)(&tLocal6), sub_00000001404D02D0(StrGetStringByKey(from_c_str((Object_140384160*)pLocal4, &((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n02))));
        tLocal3.n08 = (unsigned short)((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n00;
        tLocal3.n0A = 0;
        void* pLocal7 = &pArg1->n80;
        int nLocal8 = -1;
        tLocal3.n0B = sub_0000000143C972F0((Object_143C972F0*)pLocal7, &nLocal8) == ((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n00;
        void* pLocal9 = &pArg1->n18;
        sub_0000000143FA2790(pLocal9, sub_0000000143FA2E80(&tLocal3));
        sub_0000000143EED340(&tLocal3);
    }
}
