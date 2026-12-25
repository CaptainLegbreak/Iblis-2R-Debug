// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E32F0;
struct Object_1433E32F0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x21];
    char c81;                               // 0x81
};

// 0x00000001433E32F0
void* sub_00000001433E32F0(Object_1433E32F0* pArg1, char cArg2)
{
    pArg1->c81 = cArg2;
    pArg1->p50 = pArg1->c81 ? pArg1->p40 : nullptr;
    pArg1->p58 = pArg1->c81 ? pArg1->p48 : pArg1->p30;
    return pArg1;
}
