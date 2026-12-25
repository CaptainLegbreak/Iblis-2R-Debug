// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A356F0;
struct Object_145A356F0
{
    char _unk0x00[0x70];
    float f70;                              // 0x70
};

void sub_0000000145A35340(void*);   // 0x0000000145A35340

// 0x0000000145A356F0
void sub_0000000145A356F0(Object_145A356F0* pArg1, float fArg2)
{
    sub_0000000145A35340(pArg1);
    pArg1->f70 = fArg2;
}
