// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6A680;
struct Object_142D6A680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142D203E0(void*);   // 0x0000000142D203E0
bool sub_0000000142D699D0(void*, void*);   // 0x0000000142D699D0
void* sub_0000000142D6B640(void*);   // 0x0000000142D6B640

// 0x0000000142D6A680
bool sub_0000000142D6A680(Object_142D6A680* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D6B640(&pArg1->n08);
    void* pLocal2 = sub_0000000142D203E0(pArg2);
    return sub_0000000142D699D0(pLocal1, pLocal2);
}
