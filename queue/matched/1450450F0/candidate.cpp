// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450450F0;
struct Object_1450450F0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_0000000141A8E870(void*);   // 0x0000000141A8E870
void* sub_0000000141A8EEC0(void*);   // 0x0000000141A8EEC0

// 0x00000001450450F0
void* sub_00000001450450F0(Object_1450450F0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1450450F0* pLocal1 = pArg1;
    sub_00000001408859B0(pLocal1, sub_0000000141A8E870(sub_0000000141A8EEC0(pArg2)));
    pArg1->n28 = 0;
    return pArg1;
}
