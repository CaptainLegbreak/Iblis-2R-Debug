// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_143353F60_2
{
    long long n00;                          // 0x00
    long long* p08;                         // 0x08
};
struct Object_143353F60_1
{
    long long n00;                          // 0x00
    long long* p08;                         // 0x08
};
struct Object_143353F60
{
    char _unk0x00[0xC0];
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x30];
    unsigned int n100;                      // 0x100
};

void* sub_00000001432C5120(void*, void*, void*, void*);   // 0x00000001432C5120
void sub_00000001433544B0(void*);   // 0x00000001433544B0

// 0x0000000143353F60
unsigned char sub_0000000143353F60(Object_143353F60* pArg1, int nArg2, Object_143353F60_1* pArg3, Object_143353F60_2* pArg4, void* pArg5)
{
    long long* pLocal1 = (long long*)sub_00000001432C5120(pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (void*)1, pArg5);
    if (!pLocal1)
    {
        sub_00000001433544B0(pArg1);
        pLocal1 = (long long*)sub_00000001432C5120(pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (void*)1, pArg5);
        if (!pLocal1)
            return 0;
    }
    pArg3->n00 = *pLocal1 * (unsigned long long)pArg1->n100 + pArg1->nC0;
    pArg3->p08 = pLocal1;
    pArg4->n00 = *pLocal1 * (unsigned long long)pArg1->n100 + pArg1->nC8;
    pArg4->p08 = pLocal1;
    return 1;
}
