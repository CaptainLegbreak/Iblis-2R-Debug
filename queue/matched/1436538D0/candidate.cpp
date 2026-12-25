// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436538D0;
struct Object_1436538D0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_0000000143653880(void*, void*);   // 0x0000000143653880
int sub_0000000143653950(void*);   // 0x0000000143653950

// 0x00000001436538D0
int sub_00000001436538D0(Object_1436538D0* pArg1, unsigned int nArg2)
{
    if (pArg1->n18 < 0)
        return 0;
    int nLocal1 = sub_0000000143653950(pArg1);
    unsigned int nLocal2 = (unsigned int)sub_0000000143653880(pArg1, nullptr);
    if (nLocal2 >= nArg2)
        return nLocal1;
    else if (nLocal2 + nLocal1 > nArg2)
        return nLocal2 + nLocal1 - nArg2;
    else
        return 0;
}
