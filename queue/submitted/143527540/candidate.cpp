// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527540;
struct Object_143527540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void sub_0000000143527430(void*, void*, int);   // 0x0000000143527430
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143527540
void sub_0000000143527540(Object_143527540* pArg1, int index)
{
    sub_0000000143527430(&pArg1->n00, (void*)(unsigned long long)(unsigned int)(index + pArg1->n18), 1);
}
