// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140614100;
struct Object_140614100
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x0000000140614100
int sub_0000000140614100(void* pArg1)
{
    Object_140614100* pLocal1 = (Object_140614100*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return 0;
    return (int)(&pLocal1->n48);
}
