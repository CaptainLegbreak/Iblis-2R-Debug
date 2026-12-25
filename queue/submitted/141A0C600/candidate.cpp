// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0C600;
struct Object_141A0DDE0;
struct Object_141A0C600
{
    char _unk0x00[0x40];
    Object_141A0DDE0* p40;                  // 0x40
};

int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
int sub_0000000142A18C20(void*, void*, int);   // 0x0000000142A18C20

// 0x0000000141A0C600
int sub_0000000141A0C600(Object_141A0C600* pArg1, void* pArg2, unsigned short nArg3, void* pArg4)
{
    if (!pArg1)
        return -1;
    Object_141A0C600* pLocal1 = pArg1;
    if (!pLocal1->p40 || sub_0000000141A0DDE0(pLocal1->p40) != 6)
        return -1;
    Object_141A0DDE0* pLocal2 = pLocal1->p40;
    if (sub_0000000142A18C20(pLocal2, pArg2, nArg3) == 2)
        return -1;
    return nArg3;
}
