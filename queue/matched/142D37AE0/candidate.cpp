// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D359E0;
struct Object_142D37AE0;
#pragma pack(push, 1)
struct Object_142D37AE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xB7];
    float f2E0;                             // 0x2E0
    void* p2E4;                             // 0x2E4
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                     // 0x740
    char _unk0x741[0xFBA7];
    unsigned char n102E8;                   // 0x102E8
};
#pragma pack(pop)

extern void* g_00000001479C3B38;   // 0x00000001479C3B38
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000142D359E0(Object_142D359E0*);   // 0x0000000142D359E0
void* sub_0000000142D36560(void*);   // 0x0000000142D36560
void* sub_0000000142D39890(void*);   // 0x0000000142D39890

// 0x0000000142D37AE0
void* sub_0000000142D37AE0(Object_142D37AE0* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    sub_000000014052EE80(&pArg1->nB8);
    sub_000000014052EE80(&pArg1->n170);
    sub_000000014052EE80(&pArg1->n228);
    pArg1->f2E0 = 0.0f;
    pArg1->p2E4 = g_00000001479C3B38;
    pArg1->n2EC = 0;
    sub_0000000142D359E0((Object_142D359E0*)(&pArg1->n2F0));
    sub_0000000142D36560(&pArg1->n740);
    sub_0000000142D39890(&pArg1->n102E8);
    return pArg1;
}
