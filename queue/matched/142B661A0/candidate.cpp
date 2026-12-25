// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B661A0;
struct Object_142B661A0_1;
struct Object_142B661A0_1
{
    char _unk0x00[0x40];
};
struct Object_142B661A0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    Object_142B661A0_1 atB0[1];             // 0xB0
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000142B6F3B0(void*, void*);   // 0x0000000142B6F3B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B661A0
void* sub_0000000142B661A0(Object_142B661A0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n90;
    *(int*)sub_0000000142B6F3B0(pLocal1, pArg3) = nArg2;
    return Erase(&pArg1->atB0[nArg2], pArg3);
}
