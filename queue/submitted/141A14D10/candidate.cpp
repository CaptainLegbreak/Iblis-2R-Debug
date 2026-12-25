// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A14D10;
struct Object_141A14D10
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

bool sub_0000000141A15370(void*, void*);   // 0x0000000141A15370
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A15680(void*, void*);   // 0x0000000141A15680
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A14D10
int sub_0000000141A14D10(Object_141A14D10* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!sub_0000000141A15370(pArg1, pArg2))
    {
        void* pLocal2 = &pArg1->nE8;
        sub_0000000141A15680(pLocal2, &pArg2);
        nLocal1 = 0;
    }
    else
        nLocal1 = 8;
    return nLocal1;
}
