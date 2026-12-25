// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321F1C0;
struct Object_14321F1C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x18C];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x78];
    unsigned int n224;                      // 0x224
    int* p228;                              // 0x228
    char _unk0x230[0xE5];
    unsigned char n315;                     // 0x315
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x000000014321F1C0
void sub_000000014321F1C0(Object_14321F1C0* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = pArg2[0];
    if (nLocal1 >= pArg1->n224)
    {
        if (pArg1->n315)
        {
            do
            {
                pArg1->n18 = 134;
                return;
            } while (0);
        }
        return;
    }
    pArg1->p228[(unsigned long long)nLocal1] = sub_00000001431FBA20(pArg2[1], pArg1->n1A8);
}
