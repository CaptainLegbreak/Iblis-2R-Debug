// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AA240;
struct Object_1439AA240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void* sub_000000014383F8B0(void*, void*);   // 0x000000014383F8B0
void* sub_0000000143934B30(void*);   // 0x0000000143934B30

// 0x00000001439AA240
void* sub_00000001439AA240(Object_1439AA240* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    sub_000000014383F8B0(&pArg1->n00, pArg3);
    pArg1->n20 = nArg5;
    pArg1->n24 = nArg4;
    pArg1->n28 = nArg6;
    pArg1->p30 = pArg2;
    sub_0000000143934B30(&pArg1->n38);
    pArg1->n58 = 0;
    return pArg1;
}
