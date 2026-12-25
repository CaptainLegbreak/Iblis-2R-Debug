// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D7470;
struct Object_1431D91F0;
struct Object_1431D91F0
{
    Object_1431D7470* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1431D7470
{
    char _unk0x00[0x100];
};

void Reserve(void*, void*);   // 0x0000000142CF9700
void sub_00000001431D7470(Object_1431D7470*, Object_1431D7470*, unsigned char);   // 0x00000001431D7470
void* sub_00000001431D7600(void*);   // 0x00000001431D7600

// 0x00000001431D91F0
void sub_00000001431D91F0(Object_1431D91F0* pArg1, Object_1431D7470* pArg2)
{
    unsigned long long nLocal1 = (Object_1431D7470*)sub_00000001431D7600(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1431D7470* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001431D7470(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001431D7470(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
