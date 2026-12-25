// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E69DF0_1;
struct Object_142ED48D0;
struct Object_142ED48D0_1;
struct Object_142ED48D0_2;
struct Object_142EEE260;
struct Object_142ED48D0_2
{
    char _unk0x00[0x18];
};
struct Object_142ED48D0_1
{
    char _unk0x00[0x80];
};
struct Object_142ED48D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x72F];
};

extern char g_000000014B022B80[];   // 0x000000014B022B80
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0
void* sub_0000000142ED41A0(void*, void*);   // 0x0000000142ED41A0
bool sub_0000000142ED4850(void*);   // 0x0000000142ED4850
void* sub_0000000142EE4620(void*, void*);   // 0x0000000142EE4620
float sub_0000000142EE5720(void*);   // 0x0000000142EE5720
void sub_0000000142EE5AD0(void*);   // 0x0000000142EE5AD0
void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
void* sub_0000000142EEDEB0(void*, void*);   // 0x0000000142EEDEB0
void* sub_0000000142EEE260(Object_142EEE260*, void*);   // 0x0000000142EEE260
void* sub_0000000142EF1A80(void*);   // 0x0000000142EF1A80
void* sub_0000000142EF2790(void*);   // 0x0000000142EF2790

// 0x0000000142ED48D0
void sub_0000000142ED48D0(void* pArg1)
{
    Object_142E69DF0_1* pLocal1 = (Object_142E69DF0_1*)g_000000014B022B80;
    Object_142ED48D0* pLocal2 = (Object_142ED48D0*)sub_0000000142E684C0(pLocal1);
    for (Object_142ED48D0* pLocal3 = (Object_142ED48D0*)sub_0000000142E69DF0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142ED48D0* pLocal4 = pLocal2;
        bool bLocal5 = sub_0000000142ED4850(&pLocal4->n08);
        if (bLocal5)
            continue;
        Object_142EEE260* pLocal6 = (Object_142EEE260*)sub_0000000142EEC1B0(pArg1, sub_000000014033DC20(&pLocal4->nC0));
        void* pLocal7 = sub_0000000142EEE260(pLocal6, pLocal4);
        Object_142ED48D0_1 tLocal8;
        sub_0000000142EE4620(&tLocal8, &pLocal4->nC0);
        Object_142ED48D0_2 tLocal9;
        sub_0000000142ED41A0(&tLocal9, &tLocal8);
        Object_142ED48D0_2* pLocal10 = &tLocal9;
        sub_0000000142EE5720(&tLocal8);
        void** pLocal11 = (void**)sub_0000000142EF1A80(pLocal10);
        for (void** pLocal12 = (void**)sub_0000000142EF2790(pLocal10); pLocal11 != pLocal12; ++pLocal11)
        {
            void* pLocal13 = *pLocal11;
            sub_0000000142EEDEB0(pLocal7, pLocal13);
        }
        sub_0000000142EE5AD0(&tLocal9);
    }
}
