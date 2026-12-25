// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526AE0;
struct Object_143526AE0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};

void sub_0000000143527290(void*, void*);   // 0x0000000143527290

// 0x0000000143526AE0
void* sub_0000000143526AE0(Object_143526AE0* pArg1, long long nArg2)
{
    if (nArg2 >= (unsigned long long)pArg1->n00)
        sub_0000000143527290(pArg1, (void*)nArg2);
    return (void*)(pArg1->n08 + nArg2);
}
