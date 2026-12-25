// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDF840;
struct Object_142FDF840
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    float fD0;                              // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xBF];
    unsigned char n1A0;                     // 0x1A0
};

extern char g_0000000147C04388[];   // 0x0000000147C04388
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141AF17E0(void*);   // 0x0000000141AF17E0
void* sub_0000000142FE31D0(void*);   // 0x0000000142FE31D0

// 0x0000000142FDF840
void* sub_0000000142FDF840(Object_142FDF840* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_0000000147C04388;
    pArg1->fD0 = 0.0f;
    sub_0000000141AF17E0(&pArg1->nD8);
    sub_0000000142FE31D0(&pArg1->nE0);
    pArg1->n1A0 = 0;
    return pArg1;
}
