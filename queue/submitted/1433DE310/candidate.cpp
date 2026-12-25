// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE380;
struct Object_1433DE310;
struct Object_1433DE310
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};

void sub_00000001433DE380(Object_1433DE380*, int);   // 0x00000001433DE380

// 0x00000001433DE310
void sub_00000001433DE310(Object_1433DE310* pArg1, int nArg2)
{
    if (nArg2 <= 1023)
    {
        sub_00000001433DE380((Object_1433DE380*)pArg1, nArg2);
        return;
    }
    pArg1->n08 = (short)(pArg1->n08 | 0xFFE0);
    pArg1->n0C = nArg2;
}
