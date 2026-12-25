// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439201A0;
struct Object_1439201A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000143868D90(void*, void*);   // 0x0000000143868D90
void sub_0000000143868DC0(void*);   // 0x0000000143868DC0

// 0x00000001439201A0
void sub_00000001439201A0(Object_1439201A0* pArg1)
{
    pArg1->n08 = (long long)sub_0000000143868D90((void*)256, (void*)32);
    if (!(pArg1->n08 & 0x1F))
    {
        pArg1->n00 = pArg1->n08;
        return;
    }
    sub_0000000143868DC0((void*)pArg1->n08);
    pArg1->n08 = (long long)sub_0000000143868D90((void*)288, (void*)32);
    long long nLocal1 = pArg1->n08;
    while (nLocal1 & 0x1F)
    {
        ++nLocal1;
    }
    pArg1->n00 = nLocal1;
}
