// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C0BF0;
struct Object_1439C0BF0
{
    int n00;                            // 0x00
};


// 0x00000001439C0BF0
unsigned char sub_00000001439C0BF0(int nArg1, Object_1439C0BF0* pArg2)
{
    unsigned char nLocal1 = 1;
    switch (nArg1)
    {
    case 1:
        pArg2->n00 = 0;
        break;
    case 4:
        pArg2->n00 = 1;
        break;
    case 2:
        pArg2->n00 = 2;
        break;
    default:
    {
        nLocal1 = 0;
    }
    }
    return (unsigned char)nLocal1;
}
