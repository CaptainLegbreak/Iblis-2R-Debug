// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6B820;
struct Object_143C6B820
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000143C85150(void*);   // 0x0000000143C85150
void* sub_0000000143C86B90(void*);   // 0x0000000143C86B90
int sub_0000000144F31950(void*, void*, void*, int, int, int, void*, int);   // 0x0000000144F31950

// 0x0000000143C6B820
unsigned char sub_0000000143C6B820(Object_143C6B820* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n90;
    void** pLocal2 = (void**)sub_0000000143C85150(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000143C86B90(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4;
        void* pLocal5;
        int nLocal6;
        if ((pLocal4 = *pLocal2, (nLocal6 = (int)sub_000000014033EFC0(pArg2), (pLocal5 = sub_000000014033DC20(pArg2), sub_0000000144F31950(pLocal4, nullptr, pLocal5, nLocal6, 0, 0, nullptr, 0)))) >= 0)
            return 1;
    }
    return 0;
}
