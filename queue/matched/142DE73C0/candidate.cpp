// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE73C0;
struct Object_142DE73C0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000142DE7740(void*, unsigned int);   // 0x0000000142DE7740

// 0x0000000142DE73C0
void* sub_0000000142DE73C0(Object_142DE73C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n60;
    return *(void**)sub_0000000142DE7740(pLocal1, nArg2);
}
