// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D2BE0;
struct Object_1442D2BE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int a08[4];
    int a18[1];
};


// 0x00000001442D2BE0
int sub_00000001442D2BE0(Object_1442D2BE0* pArg1, int nArg2)
{
    if (!(nArg2 & 3))
    {
        pArg1 = (Object_1442D2BE0*)((char*)pArg1 - 76);
        switch (pArg1->n00)
        {
        case 4:
            return pArg1->a18[nArg2];
        case 0:
            return 0;
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 1;
        }
        return 0;
    }
    return pArg1->a08[nArg2];
}
