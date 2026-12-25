// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442C1140)(void*, void*);
struct Object_1442C1140;
struct Object_1442C1140
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    Fn_1442C1140 p38;                       // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x5F];
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001443A7D60(void*);   // 0x00000001443A7D60

// 0x00000001442C1140
void sub_00000001442C1140(Object_1442C1140* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 15; ++nLocal1)
    {
        if (pArg1[nLocal1].n40 > 0 && pArg1[nLocal1].p58)
        {
            pArg1->p38(pArg1->p28, &pArg1[nLocal1].p58);
            pArg1[nLocal1].n40 = 0;
        }
        sub_00000001442BA720(pArg1[nLocal1].p48);
        pArg1[nLocal1].p48 = nullptr;
        sub_00000001443A7D60(&pArg1[nLocal1].n70);
    }
}
