// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A14EA0;
struct Object_141A14EA0
{
    char _unk0x00[0x2E8];
    void* p2E8;                             // 0x2E8
};

bool CPHandleIsValid(void*);   // 0x0000000141A0F2E0
int sub_0000000141A0F640(void*, void*);   // 0x0000000141A0F640

// 0x0000000141A14EA0
int sub_0000000141A14EA0(Object_141A14EA0* pArg1, void* pArg2)
{
    int nLocal1 = 4;
    if (pArg2)
    {
        nLocal1 = 5;
        if (CPHandleIsValid(pArg1->p2E8))
            nLocal1 = sub_0000000141A0F640(pArg1->p2E8, pArg2);
    }
    return nLocal1;
}
