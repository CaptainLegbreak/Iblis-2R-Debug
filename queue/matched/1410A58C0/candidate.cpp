// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410A58C0;
struct Object_1410A58C0_1;
struct Object_1410A58C0_1
{
    void* _unk0x00[5];
};
struct Object_1410A58C0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
};
struct LevelTranslationLayer
{
    void ProcessClusterSubstituted(void*);   // 0x00000001410A6FC0
    char _unk0x00[0x1DF0];
    unsigned char n1DF0;                    // 0x1DF0
};

void* sub_00000001411248E0(void*);   // 0x00000001411248E0
void sub_0000000141126570(void*);   // 0x0000000141126570
void* sub_0000000141128420(void*);   // 0x0000000141128420

// 0x00000001410A58C0
void sub_00000001410A58C0(LevelTranslationLayer* pArg1)
{
    void* pLocal1 = &pArg1->n1DF0;
    Object_1410A58C0* pLocal2 = (Object_1410A58C0*)sub_00000001411248E0(pLocal1);
    for (Object_1410A58C0* pLocal3 = (Object_1410A58C0*)sub_0000000141128420(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1410A58C0* pLocal4 = pLocal2;
        Object_1410A58C0_1 tLocal5;
        Object_1410A58C0_1* pLocal6;
        switch (pLocal4->n00)
        {
        case 0:
            pLocal6 = (Object_1410A58C0_1*)(&pLocal4->n10);
            tLocal5 = *pLocal6;
            pArg1->ProcessClusterSubstituted(&tLocal5);
        }
    }
    sub_0000000141126570(&pArg1->n1DF0);
}
