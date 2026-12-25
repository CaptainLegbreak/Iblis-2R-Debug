// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143478D60;
struct Object_143478D60
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void sub_0000000143427E00(void*);   // 0x0000000143427E00

// 0x0000000143478D60
void sub_0000000143478D60(Object_143478D60* pArg1)
{
    if (pArg1->p58)
        sub_0000000143427E00(pArg1->p58);
}
