// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EE4A0;
struct Object_1439EE4A0
{
    unsigned char n00;                      // 0x00
};

int tact_LZ4_compressBound(unsigned int);   // 0x00000001439EA2C0
int sub_00000001439EA3B0(void*, void*, void*, int, int, int);   // 0x00000001439EA3B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001439EB6F0(void*, void*);   // 0x00000001439EB6F0
int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00

// 0x00000001439EE4A0
int sub_00000001439EE4A0(Object_1439EE4A0* pArg1, void* pArg2, void* pArg3, int* pArg4, int nArg5)
{
    void* pLocal1 = sub_00000001439EB6F0(pArg1, (void*)0x4020);
    if (nArg5 >= tact_LZ4_compressBound(*pArg4))
        return sub_00000001439EA3B0(pArg1, pArg2, pArg3, *pArg4, nArg5, 1);
    else if (*pArg4 < 0x1000B)
        return sub_00000001439ECF00(&pArg1->n00, pArg2, pArg3, *pArg4, pArg4, nArg5, 2, 3, 0, 0, 1);
    else
    {
        int nLocal2 = 2;
        return sub_00000001439ECF00(&pArg1->n00, pArg2, pArg3, *pArg4, pArg4, nArg5, 2, 2, 0, 0, 1);
    }
}
