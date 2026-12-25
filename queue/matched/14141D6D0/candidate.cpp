// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141D6D0;
struct Object_14141D6D0
{
    char _unk0x00[0x1C010];
    unsigned char n1C010;                   // 0x1C010
};

void* sub_0000000141420130(void*);   // 0x0000000141420130
bool sub_0000000141420280(void*, void*);   // 0x0000000141420280

// 0x000000014141D6D0
int sub_000000014141D6D0(Object_14141D6D0* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_0000000141420130(&pArg1->n1C010); ++nLocal2)
    {
        void* pLocal3;
        if ((pLocal3 = &pArg1->n1C010, sub_0000000141420280(pLocal3, (void*)(long long)nLocal2)))
            ++nLocal1;
    }
    return nLocal1;
}
