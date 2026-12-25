// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526B30;
struct Object_143526B30
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

void sub_0000000143527320(void*, void*);   // 0x0000000143527320

// 0x0000000143526B30
void* sub_0000000143526B30(Object_143526B30* pArg1, long long nArg2)
{
    if (nArg2 >= (unsigned long long)pArg1->n00)
        sub_0000000143527320(pArg1, (void*)nArg2);
    return &pArg1->p08[nArg2];
}
