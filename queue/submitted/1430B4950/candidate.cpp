// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B4950;
struct Object_1430B4950_1;
struct Object_1430B4950_1
{
    char _unk0x00[0xBE0];
    void* pBE0;                             // 0xBE0
};
struct Object_1430B4950
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void sub_0000000142EC0590(void*, void*);   // 0x0000000142EC0590

// 0x00000001430B4950
void sub_00000001430B4950(Object_1430B4950_1* pArg1, Object_1430B4950* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC0590(pLocal1, pArg1->pBE0);
}
