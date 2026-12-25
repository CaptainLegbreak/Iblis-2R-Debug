// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE9ED0;
struct Object_142DE9ED0
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000142DD80D0(void*, void*, void*);   // 0x0000000142DD80D0

// 0x0000000142DE9ED0
void* sub_0000000142DE9ED0(Object_142DE9ED0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000142DD80D0(pArg2, (void*)(pArg1->n00 - ((long long)nArg3 << 3)), pArg1->p08);
    return pArg2;
}
