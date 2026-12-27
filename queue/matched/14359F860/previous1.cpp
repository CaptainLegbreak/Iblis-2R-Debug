// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359F860;
struct Object_14359F860
{
    unsigned int* p00;                      // 0x00
    void** p08;                             // 0x08
    unsigned int* p10;                      // 0x10
};

bool sub_000000014359EF90(void*, void*, void*);   // 0x000000014359EF90
void* sub_00000001435A19B0(void*);   // 0x00000001435A19B0

// 0x000000014359F860
int sub_000000014359F860(Object_14359F860* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->p00)
        return -1;
    unsigned int nLocal1 = pArg1->p00[(unsigned long long)(unsigned int)nArg3];
    for (; nLocal1 != -1; nLocal1 = pArg1->p10[(unsigned long long)nLocal1])
    {
        void* pLocal2;
        unsigned char nLocal3;
        if (sub_000000014359EF90(&nLocal3, (pLocal2 = &pArg1->p08[(unsigned long long)nLocal1], sub_00000001435A19B0(pLocal2)), pArg2))
            break;
    }
    return nLocal1;
}
