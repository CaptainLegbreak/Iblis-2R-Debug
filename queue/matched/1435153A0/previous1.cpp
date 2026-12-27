// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435153A0;
struct Object_1435153A0
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0
// iblis: differs its verified types are not declared in this unit

// 0x00000001435153A0
void sub_00000001435153A0(Object_1435153A0* pArg1, long long nArg2)
{
    int nLocal1 = 1 << pArg1->n0C;
    long long nLocal2 = pArg1->n00;
    for (int nLocal3 = 0; nLocal3 != nLocal1; nLocal3 <<= 1)
    {
        if (nLocal2 == nArg2)
        {
            pArg1->n10 &= ~nLocal3;
            return;
        }
        nLocal2 = nLocal2 + (unsigned long long)pArg1->n08;
    }
    sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp", 0x7BE, (void*)"freed a non-pool entry!");
}
