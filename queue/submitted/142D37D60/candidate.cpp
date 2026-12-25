// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D37D60;
#pragma pack(push, 1)
struct Object_142D37D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    float fB8;                              // 0xB8
    void* pBC;                              // 0xBC
    void* pC4;                              // 0xC4
    float fCC;                              // 0xCC
};
#pragma pack(pop)

extern void* g_00000001479C3B38;   // 0x00000001479C3B38
extern void* g_00000001479C3C38;   // 0x00000001479C3C38
void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x0000000142D37D60
void* sub_0000000142D37D60(Object_142D37D60* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    pArg1->fB8 = 0.0f;
    pArg1->pBC = g_00000001479C3C38;
    pArg1->pC4 = g_00000001479C3B38;
    pArg1->fCC = 1.8e+02f;
    return pArg1;
}
