// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341BD00;
struct Object_14341BD00
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_0000000143419000(void*, void*);   // 0x0000000143419000

// 0x000000014341BD00
bool sub_000000014341BD00(Object_14341BD00* pArg1, long long nArg2, char cArg3)
{
    int nLocal1 = pArg1->n2C;
    pArg1->n28 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal1);
    bool bLocal2 = (!cArg3 || nArg2 >= (long long)nLocal1) && (cArg3 || nArg2 <= 0) ? false : true;
    return bLocal2;
}
