// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CFBC0;
struct Object_1417CFBC0_1;
struct Object_1417CFBC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1417CFBC0
{
    int n00;                                // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
bool sub_00000001417B5850(void*, int);   // 0x00000001417B5850
void* sub_00000001417B8280(void*, int);   // 0x00000001417B8280

// 0x00000001417CFBC0
bool sub_00000001417CFBC0(void* pArg1, void* pArg2, int nArg3, Object_1417CFBC0* pArg4)
{
    Object_1417CFBC0* pLocal1 = pArg4;
    Object_1417CFBC0_1* pLocal2 = (Object_1417CFBC0_1*)sub_00000001417B8280(pArg2, nArg3);
    if (pLocal2)
    {
        if (sub_00000001417B5850(&pLocal2->n00, 0x811C9DC5) && sub_0000000141049250(&pLocal1->n00, g_0000000145C6B138))
            return true;
        else
            return nArg3 == pLocal1->n00;
    }
    return true;
}
