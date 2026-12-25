// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143438ED0;
struct Object_143438ED0_1;
struct Object_143438ED0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};
struct Object_143438ED0
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
};

void sub_0000000143439580(void*, int);   // 0x0000000143439580
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143439D10(void*, int, void*);   // 0x0000000143439D10

// 0x0000000143438ED0
void sub_0000000143438ED0(Object_143438ED0* pArg1, Object_143438ED0_1* pArg2, void* pArg3)
{
    if (sub_0000000143439D10(pArg1, pArg2->n08, pArg3))
    {
        sub_0000000143439580(pArg1, pArg2->n08);
        for (int nLocal1 = 0; nLocal1 < pArg2->n08; ++nLocal1)
        {
            pArg1->p18[nLocal1] = pArg2->p18[nLocal1];
        }
    }
}
