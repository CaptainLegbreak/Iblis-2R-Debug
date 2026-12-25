// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A14DB0;
struct Object_141A14DB0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000141A158C0(void*, void*);   // 0x0000000141A158C0
void* sub_0000000141A15AD0(void*);   // 0x0000000141A15AD0

// 0x0000000141A14DB0
int sub_0000000141A14DB0(Object_141A14DB0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 1;
    if (pArg2 >= nullptr && pArg2 < sub_0000000141A15AD0(&pArg1->nE8))
    {
        nLocal1 = 0;
        void* pLocal2 = &pArg1->nE8;
        Erase(pArg3, sub_0000000141A158C0(pLocal2, pArg2));
    }
    return nLocal1;
}
