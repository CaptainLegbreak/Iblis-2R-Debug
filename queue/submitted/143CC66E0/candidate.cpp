// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC66E0;
struct Object_143CC66E0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143CC2AE0(void*, int);   // 0x0000000143CC2AE0

// 0x0000000143CC66E0
void* sub_0000000143CC66E0(Object_143CC66E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    return sub_0000000143CC2AE0(pLocal1, nArg2);
}
