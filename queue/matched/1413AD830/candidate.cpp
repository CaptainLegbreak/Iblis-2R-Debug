// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD830;
struct Object_1413AD830
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
int sub_00000001413AE3A0(void*);   // 0x00000001413AE3A0

// 0x00000001413AD830
int sub_00000001413AD830(Object_1413AD830* pArg1)
{
    return sub_0000000141384290(&pArg1->n20) ? sub_00000001413AE3A0(sub_0000000141384540(&pArg1->n20)) : -1;
}
