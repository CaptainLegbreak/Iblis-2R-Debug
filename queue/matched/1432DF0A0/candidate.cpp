// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DF0A0;
struct Object_1432DF0A0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

void sub_000000014041A880(void*);   // 0x000000014041A880

// 0x00000001432DF0A0
void* sub_00000001432DF0A0(void* pArg1, Object_1432DF0A0* pArg2, int nArg3, int nArg4)
{
    if (0)
        sub_000000014041A880(&nArg4);
    Object_1432DF0A0* pLocal1 = pArg2;
    return (void*)((unsigned long long)(unsigned int)nArg3 + pLocal1->n10);
}
