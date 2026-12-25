// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD9CF0;
struct Object_142FD9CF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    bool b1C;                               // 0x1C
};

void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000141CAD910(void*, void*);   // 0x0000000141CAD910
bool sub_0000000141CBD7B0(void*);   // 0x0000000141CBD7B0

// 0x0000000142FD9CF0
bool sub_0000000142FD9CF0(Object_142FD9CF0* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    return sub_0000000141CAD910(pLocal1, nullptr) ? pArg1->b1C : sub_0000000141CBD7B0(sub_0000000141AFAC90(&pArg1->n10));
}
