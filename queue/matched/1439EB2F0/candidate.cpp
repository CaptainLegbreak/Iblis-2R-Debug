// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EB2F0;
struct Object_1439EB2F0
{
    char _unk0x00[0x4000];
    int n4000;                              // 0x4000
};

int tact_LZ4_compressBound(unsigned int);   // 0x00000001439EA2C0
void sub_00000001439ECDB0(void*, int, int);   // 0x00000001439ECDB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00

// 0x00000001439EB2F0
void sub_00000001439EB2F0(Object_1439EB2F0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1439EB2F0* pLocal1 = pArg1;
    if (nArg6 < 1)
        nArg6 = 1;
    if (nArg5 >= tact_LZ4_compressBound(nArg4))
    {
        if (nArg4 < 0x1000B)
        {
            int nLocal2 = 3;
            sub_00000001439ECDB0(pLocal1, nArg4, 3);
            if (pLocal1->n4000 != 0)
            {
                sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 3, 0, 1, nArg6);
                return;
            }
            else
            {
                sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 3, 0, 0, nArg6);
                return;
            }
        }
        else
        {
            int nLocal3 = 2;
            sub_00000001439ECDB0(pLocal1, nArg4, 2);
            sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 2, 0, 0, nArg6);
            return;
        }
        return;
    }
    if (nArg4 < 0x1000B)
    {
        int nLocal4 = 3;
        sub_00000001439ECDB0(pLocal1, nArg4, 3);
        if (pLocal1->n4000 != 0)
        {
            sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, nArg5, 1, 3, 0, 1, nArg6);
            return;
        }
        else
        {
            sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, nArg5, 1, 3, 0, 0, nArg6);
            return;
        }
        return;
    }
    int nLocal5 = 2;
    sub_00000001439ECDB0(pLocal1, nArg4, 2);
    sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 0, 0, nArg6);
}
