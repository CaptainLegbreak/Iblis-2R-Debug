// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376A9D0;
struct Object_14376A9D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

int sub_0000000143B01930(int, void*);   // 0x0000000143B01930

// 0x000000014376A9D0
void sub_000000014376A9D0(Object_14376A9D0* pArg1, char* pArg2, long long nArg3)
{
    pArg1->n10 += nArg3;
    while (nArg3-- != 0)
    {
        int nLocal1 = *pArg2;
        ++pArg2;
        sub_0000000143B01930(nLocal1, pArg1->p08);
    }
}
