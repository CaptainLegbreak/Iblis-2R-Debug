// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CC350;
struct Object_1444CC350_1;
struct Object_1444CC350_2;
struct Object_1444CC350_3;
struct Object_1444CC350_4;
struct Object_1444CC350_4
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CC350_3
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CC350_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CC350_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CC350
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
    Object_1444CC350_1 at70[1];             // 0x70
    char _unk0x88[0x30];
    Object_1444CC350_2 atB8[1];             // 0xB8
    char _unk0xD0[0x30];
    Object_1444CC350_3 at100[1];            // 0x100
    char _unk0x118[0x30];
    Object_1444CC350_4 at148[1];            // 0x148
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001444CC350
void sub_00000001444CC350(Object_1444CC350* pArg1)
{
    sub_00000001442BA720(pArg1->p68);
    pArg1->p68 = nullptr;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
        {
            sub_00000001442BA720((&pArg1->at70[nLocal1])->ap00[nLocal2]);
            (&pArg1->at70[nLocal1])->ap00[nLocal2] = nullptr;
            sub_00000001442BA720((&pArg1->atB8[nLocal1])->ap00[nLocal2]);
            (&pArg1->atB8[nLocal1])->ap00[nLocal2] = nullptr;
            sub_00000001442BA720((&pArg1->at100[nLocal1])->ap00[nLocal2]);
            (&pArg1->at100[nLocal1])->ap00[nLocal2] = nullptr;
            sub_00000001442BA720((&pArg1->at148[nLocal1])->ap00[nLocal2]);
            (&pArg1->at148[nLocal1])->ap00[nLocal2] = nullptr;
        }
    }
}
