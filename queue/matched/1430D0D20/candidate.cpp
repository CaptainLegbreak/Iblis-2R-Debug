// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D0D20;
struct Object_1430D0D20
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    char _unk0x58[0x48];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x5F];
    void* p138;                             // 0x138
    void* p140;                             // 0x140
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    void* p158;                             // 0x158
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
bool sub_0000000142D50860(void*);   // 0x0000000142D50860
int sub_00000001430D11F0(unsigned char, unsigned char);   // 0x00000001430D11F0

// 0x00000001430D0D20
void sub_00000001430D0D20(Object_1430D0D20* pArg1)
{
    pArg1->p50 = pArg1->p138;
    pArg1->pB0 = *(void**)sub_0000000142CC8F90(pArg1->p140);
    pArg1->pB8 = pArg1->p148 && sub_0000000142D50860(pArg1->p148) ? *(void**)sub_0000000142CC8F90(pArg1->p148) : nullptr;
    pArg1->pC0 = pArg1->p158;
    pArg1->nC8 = sub_00000001430D11F0(sub_00000001430D11F0(1, 2), 4);
    pArg1->pD0 = pArg1->p150;
    pArg1->nD8 = 1;
    pArg1->nA0 = 1;
}
