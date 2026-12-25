// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143625A00;
struct Object_143625A00
{
    char _unk0x00[0x9A0];
    void* ap9A0[1];                         // 0x9A0
};

void sub_000000014378F730(void*);   // 0x000000014378F730
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143625A00
void sub_0000000143625A00(Object_143625A00*** pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        sub_000000014378F730(&(**pArg1)->ap9A0[(unsigned long long)nLocal1]);
    }
}
