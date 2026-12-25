// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF50A0;
struct Object_143CF50A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};

extern char g_00000001485EA790[];   // 0x00000001485EA790
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_0000000143CF15E0(void*);   // 0x0000000143CF15E0

// 0x0000000143CF50A0
void* sub_0000000143CF50A0(Object_143CF50A0* pArg1)
{
    sub_0000000143CF15E0(pArg1);
    pArg1->p00 = g_00000001485EA790;
    void* pLocal1 = &pArg1->n50;
    sub_00000001405D8B10(pLocal1, nullptr);
    return pArg1;
}
