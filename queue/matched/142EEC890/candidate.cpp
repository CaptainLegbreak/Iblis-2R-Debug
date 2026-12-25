// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142EEC890)(void*, void*);
struct Object_142EEC890;
struct Object_142EEC890_1;
struct Object_142EEC890_2;
struct Object_142EEC890_3;
struct Object_142EEC890_4;
struct Object_142EEC890_4
{
    void* _unk0x00[2];
};
struct Object_142EEC890_3
{
    void* _unk0x00[2];
};
struct Object_142EEC890_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_142EEC890_1
{
    char _unk0x00[0x10];
    Fn_142EEC890 p10;                       // 0x10
    char _unk0x18[0x8];
};
struct Object_142EEC890
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

float sub_0000000142959A60();   // 0x0000000142959A60
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142ED4550(void*, void*);   // 0x0000000142ED4550
void sub_0000000142EE35B0(void*, void*, void*);   // 0x0000000142EE35B0
void* sub_0000000142EE4290(void*, void*, void*);   // 0x0000000142EE4290
void* sub_0000000142EE6490(void*, void*);   // 0x0000000142EE6490
void* sub_0000000142EF1A40(void*);   // 0x0000000142EF1A40
void* sub_0000000142EF1B00(void*);   // 0x0000000142EF1B00
void* sub_0000000142EF2730(void*);   // 0x0000000142EF2730
void* sub_0000000142EF2850(void*);   // 0x0000000142EF2850

// 0x0000000142EEC890
float sub_0000000142EEC890(Object_142EEC890* pArg1, int nArg2, void* pArg3, int* pArg4, void* pArg5)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = pArg3;
    Object_142EEC890_1* pLocal2 = (Object_142EEC890_1*)sub_0000000142EF1B00(pLocal1);
    for (Object_142EEC890_1* pLocal3 = (Object_142EEC890_1*)sub_0000000142EF2850(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142EEC890_1* pLocal4 = pLocal2;
        pLocal4->p10(pArg1, &pArg1->n04);
        sub_000000014295CC70();
    }
    if (pArg5)
        sub_0000000142ED4550(pArg1, pArg5);
    if (pArg1->n04)
    {
        void* pLocal5 = ((Object_142EEC890_2*)sub_0000000142EE6490(pArg3, (void*)(long long)*pArg4))->p18;
        if (pLocal5)
        {
            Object_142EEC890_3 tLocal6;
            Object_142EEC890_4 tLocal7;
            tLocal7 = *(Object_142EEC890_4*)sub_0000000142EE4290(&tLocal6, pArg4, &pLocal5);
            Object_142EEC890_4 tLocal8;
            tLocal8 = tLocal7;
            void* pLocal9 = sub_0000000142EF2730(&pArg1->n10);
            void* pLocal10 = sub_0000000142EF1A40(&pArg1->n10);
            Object_142EEC890_4 tLocal11;
            tLocal11 = tLocal8;
            sub_0000000142EE35B0(pLocal10, pLocal9, &tLocal11);
        }
        void* pLocal12 = &pArg1->n10;
        void** pLocal13 = (void**)sub_0000000142EF1A40(pLocal12);
        for (void** pLocal14 = (void**)sub_0000000142EF2730(pLocal12); pLocal13 != pLocal14; ++pLocal13)
        {
            void* pLocal15 = *pLocal13;
            sub_0000000142EEC890((Object_142EEC890*)pLocal15, nArg2 + 1, pArg3, pArg4, pArg5);
        }
        return sub_0000000142959A60();
    }
}
