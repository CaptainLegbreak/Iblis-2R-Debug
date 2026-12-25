// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354060;
struct Object_140355B40;
struct Object_140354060
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140354340(void*);   // 0x0000000140354340
void* sub_00000001403543D0(void*, void*, void*);   // 0x00000001403543D0
void* sub_0000000140354A00(void*, void*, void*);   // 0x0000000140354A00
void* sub_0000000140355B40(Object_140355B40*);   // 0x0000000140355B40
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140354060
void* sub_0000000140354060(Object_140354060* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140354340(pArg1);
    pArg1->p10 = pArg2;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140354A00(pLocal1, pArg4, pArg3);
    sub_0000000140355B40((Object_140355B40*)(&pArg1->n50));
    if (!pArg1->p10)
    {
        void* pLocal2 = operator new(40);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_00000001403543D0(pLocal2, (void*)0x10000, nullptr);
        else
            pLocal3 = nullptr;
        pArg1->p10 = pLocal3;
        pArg1->p18 = pLocal3;
    }
    return pArg1;
}
