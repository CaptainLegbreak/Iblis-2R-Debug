// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970420;
struct Object_142971550;
struct Object_142971550
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
void* sub_0000000142973240(void*, int, int, int);   // 0x0000000142973240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142971550
void sub_0000000142971550(Object_142970420* pArg1, Object_142971550* pArg2, int nArg3, int nArg4, int nArg5)
{
    short* pLocal1 = (short*)sub_0000000142973240(&pArg2->n18, nArg3, nArg4, nArg5);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
        {
            pLocal1[nLocal2] = sub_0000000142970420(pArg1, nArg3 + nLocal2);
        }
    }
}
