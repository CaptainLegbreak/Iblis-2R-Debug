// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143608A00)(void*, void*, void*);
struct Object_143608A00;
struct Object_143608A00_1;
struct Object_143608A00_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
};
struct Object_143608A00
{
    void* _unk0x00[5];
};

extern void* g_000000014823BAA0;   // 0x000000014823BAA0
void* sub_000000014360BD60(void*, void*, void*, void*, void*);   // 0x000000014360BD60
bool sub_000000014360D640(void*);   // 0x000000014360D640
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0

// 0x0000000143608A00
void sub_0000000143608A00(Object_143608A00_1* pArg1)
{
    for (;;)
    {
        Fn_143608A00 pLocal1 = nullptr;
        void* pLocal2 = nullptr;
        void* pLocal3 = g_000000014823BAA0;
        Object_143608A00 tLocal4;
        sub_000000014360BD60(&tLocal4, pArg1, &pLocal1, &pLocal2, &pLocal3);
        sub_00000001437AC730(&pArg1->n38);
        bool bLocal5 = sub_000000014360D640(&tLocal4);
        sub_00000001437AC7B0(&pArg1->n38);
        if (!bLocal5)
            break;
        if (pLocal1)
            pLocal1(pLocal2, pArg1->p08, pLocal3);
    }
}
