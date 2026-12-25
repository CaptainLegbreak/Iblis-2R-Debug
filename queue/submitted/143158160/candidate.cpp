// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143158160;
struct Object_143158160
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void sub_000000014315A110(void*, unsigned int);   // 0x000000014315A110
void* sub_000000014315A250(void*);   // 0x000000014315A250

// 0x0000000143158160
void* sub_0000000143158160(Object_143158160* pArg1, int nArg2)
{
    sub_000000014315A110(pArg1, nArg2);
    return (void*)((long long)sub_000000014315A250(pArg1) + (unsigned long long)(unsigned int)(pArg1->n0C * nArg2));
}
