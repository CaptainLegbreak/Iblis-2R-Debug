// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4EB00;
struct Object_140B4EB00
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};

void* sub_0000000140B50530(void*);   // 0x0000000140B50530
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B4EB00
void* sub_0000000140B4EB00(Object_140B4EB00* pArg1)
{
    void* pLocal1 = sub_0000000140B50530(sub_0000000141A00380());
    pArg1->pB0 = pLocal1;
    return pLocal1;
}
