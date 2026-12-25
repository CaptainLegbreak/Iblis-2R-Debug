// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5510;
struct Object_1432F5510
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143323350(void*, void*);   // 0x0000000143323350

// 0x00000001432F5510
void* sub_00000001432F5510(void* pArg1, Object_1432F5510* pArg2, void* pArg3)
{
    Object_1432F5510* pLocal1 = pArg2;
    return sub_0000000143323350(&pLocal1->n20, &pArg3);
}
