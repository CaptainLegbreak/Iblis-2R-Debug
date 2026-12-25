// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432FA220;
struct Object_1432FA220_1;
struct Object_1432FA220_1
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    char _unk0x90[0x1F0];
    void* p280;                             // 0x280
    char _unk0x288[0x48];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_1432FA220
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x30];
    Object_1432FA220_1* p68;                // 0x68
    char _unk0x70[0x58];
    unsigned char nC8;                      // 0xC8
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014333FF20(void*, void*, void*);   // 0x000000014333FF20
bool sub_00000001433B8CE0(void*, void*, void*);   // 0x00000001433B8CE0

// 0x00000001432FA220
void* sub_00000001432FA220(Object_1432FA220* pArg1, Object_14101D360* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014333FF20(pArg1, &pLocal1, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    pArg1->p20 = pArg1->p68->p80;
    pArg1->p28 = pArg1->p68->p88;
    pArg1->p30 = pArg1->p68->p280;
    sub_00000001433B8CE0(&pArg1->p68->n2D0, pArg1->p20, &pArg1->nC8);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
