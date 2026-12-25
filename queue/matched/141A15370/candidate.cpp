// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15370;
struct Object_141A15370
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141A15850(void*, void*);   // 0x0000000141A15850
void* sub_0000000141A15AD0(void*);   // 0x0000000141A15AD0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000141A15370
bool sub_0000000141A15370(Object_141A15370* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    unsigned long long nLocal2 = 0;
    while (nLocal2 < (unsigned long long)sub_0000000141A15AD0(&pArg1->nE8) && !bLocal1)
    {
        void* pLocal3;
        bLocal1 = !sub_0000000143776CB0(pArg2, sub_000000014033DC20((pLocal3 = &pArg1->nE8, sub_0000000141A15850(pLocal3, (void*)nLocal2))));
        ++nLocal2;
    }
    return bLocal1;
}
