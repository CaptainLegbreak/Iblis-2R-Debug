// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143805E70;
struct Object_143805E70_1;
struct Object_143805E70_1
{
    Object_143805E70* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x18];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    int n34;                                // 0x34
    char _unk0x38[0x40C];
    int n444;                               // 0x444
    char _unk0x448[0x820];
    int nC68;                               // 0xC68
    int nC6C;                               // 0xC6C
    int nC70;                               // 0xC70
    unsigned int nC74;                      // 0xC74
    char _unk0xC78[0xEDD8];
    int nFA50;                              // 0xFA50
};
struct Object_143805E70
{
    char _unk0x00[0x30];
    Object_143805E70_1* p30;                // 0x30
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit
bool sub_00000001438070F0(void*);   // 0x00000001438070F0
bool sub_0000000143807D30(void*);   // 0x0000000143807D30
int sub_0000000143811130(void*);   // 0x0000000143811130

// 0x0000000143805E70
int sub_0000000143805E70(Object_143805E70* pArg1)
{
    if (!pArg1)
        return -2;
    Object_143805E70_1* pLocal1 = pArg1->p30;
    if (!pLocal1)
        return -2;
    if (pLocal1->p00 != pArg1)
        return -2;
    while (true)
    {
        if (pLocal1->n08 == 1)
            return -1;
        if (pLocal1->n08 == 2)
        {
            if (pLocal1->n2C ? sub_0000000143807D30(pLocal1) : sub_00000001438070F0(pLocal1))
                return -4;
            if (pLocal1->n444 == pLocal1->nFA50 + 1 && pLocal1->n10 == 0)
            {
                pLocal1->nC70 = ~pLocal1->nC70;
                if (pLocal1->n34 >= 3)
                {
                    do
                    {
                    } while (0);
                }
                if (pLocal1->n34 >= 2)
                {
                    do
                    {
                    } while (0);
                }
                if (pLocal1->nC70 != pLocal1->nC68)
                    return -4;
                pLocal1->nC74 = pLocal1->nC74 << 1 | pLocal1->nC74 >> 31;
                pLocal1->nC74 ^= pLocal1->nC70;
                pLocal1->n08 = 14;
            }
            else
                return 0;
        }
        if (pLocal1->n08 >= 10)
        {
            int nLocal2 = sub_0000000143811130(pLocal1);
            if (nLocal2 == 4)
            {
                if (pLocal1->n34 >= 3)
                {
                    do
                    {
                    } while (0);
                }
                if (pLocal1->nC74 != pLocal1->nC6C)
                    return -4;
                return nLocal2;
            }
            if (pLocal1->n08 != 2)
                return nLocal2;
        }
    }
    if (0 != 1)
        bz_internal_error(0x1771);
    return 0;
}
