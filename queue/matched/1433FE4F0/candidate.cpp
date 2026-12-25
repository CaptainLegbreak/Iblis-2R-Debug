// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FEAD0;
struct Object_1433FE4F0;
struct Object_1433FE4F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

void sub_00000001433FEAD0(Object_1433FEAD0*);   // 0x00000001433FEAD0

// 0x00000001433FE4F0
void sub_00000001433FE4F0(Object_1433FE4F0* pArg1, void* pArg2, int nArg3)
{
    if (pArg2 && nArg3 > 0)
    {
        sub_00000001433FEAD0((Object_1433FEAD0*)pArg1);
        pArg1->p00 = pArg2;
        pArg1->n08 = nArg3;
        pArg1->n0C = 0;
    }
}
