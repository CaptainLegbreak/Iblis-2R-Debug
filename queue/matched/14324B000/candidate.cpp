// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324B000;
struct Object_14324B000_1;
struct Object_14324B000_2;
struct Object_14324B000_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14324B000_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14324B000
{
    char _unk0x00[0x30];
    int* p30;                               // 0x30
    Object_14324B000_1* p38;                // 0x38
};

int sub_000000014323FDB0(void*, int);   // 0x000000014323FDB0
void sub_000000014323FE40(void*, int, int, unsigned char);   // 0x000000014323FE40
int sub_0000000143240090(void*, int, int);   // 0x0000000143240090

// 0x000000014324B000
void sub_000000014324B000(Object_14324B000* pArg1, Object_14324B000_2* pArg2)
{
    Object_14324B000* pLocal1 = pArg1;
    do
    {
    } while (0);
    do
    {
    } while (0);
    Object_14324B000_1* pLocal2 = pLocal1->p38;
    int nLocal3;
    if (!pLocal2->n58)
    {
        nLocal3 = sub_0000000143240090(pLocal2, pArg2->n00, pArg2->n04);
        if (nLocal3 != 0)
        {
            if (*pArg1->p30 == 0)
                *pArg1->p30 = nLocal3;
            return;
        }
    }
    nLocal3 = sub_000000014323FDB0(pLocal2, 3);
    if (nLocal3 != 0)
    {
        if (*pArg1->p30 == 0)
            *pArg1->p30 = nLocal3;
        return;
    }
    sub_000000014323FE40(pLocal2, pArg2->n08, pArg2->n0C, 0);
    sub_000000014323FE40(pLocal2, pArg2->n10, pArg2->n14, 0);
    sub_000000014323FE40(pLocal2, pArg2->n18, pArg2->n1C, 1);
}
