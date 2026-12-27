// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143511770;
struct Object_143511770_1;
struct Object_143511770_1
{
    char _unk0x00[0x10];
};
struct Object_143511770
{
    char _unk0x00[0x8];
    Object_143511770_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143511660(void*, int, void*);   // 0x0000000143511660

// 0x0000000143511770
void* sub_0000000143511770(Object_143511770* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    sub_0000000143511660(pArg1, nArg4 != 0 ? nArg3 : 0, pArg2);
    pArg1->n10 = nArg3;
    if (nArg4 != 0)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)16, &pArg1->p08[(unsigned long long)nLocal1]);
        }
    }
    return pArg1;
}
