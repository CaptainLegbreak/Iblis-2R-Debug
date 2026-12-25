// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1500;
struct Object_1441B1500
{
    short* p00;                             // 0x00
    unsigned int n08;                       // 0x08
};

void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760

// 0x00000001441B1500
int sub_00000001441B1500(Object_1441B1500* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (sub_0000000143AE8760(&pArg1->p00[(unsigned long long)nLocal1], (void*)2, (void*)1, pArg2) != (void*)1)
            return 22;
    }
    return 0;
}
