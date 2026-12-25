// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A51C60;
struct Object_145A51D10;
struct Object_145A51FB0;
struct Object_145A51900;
struct Object_145A51900_1;
struct Object_145A51900
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145A51900_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

void sub_0000000145A51BD0(void*);   // 0x0000000145A51BD0
unsigned char sub_0000000145A51C60(Object_145A51C60*, char*, int);   // 0x0000000145A51C60
bool sub_0000000145A51D10(Object_145A51D10*);   // 0x0000000145A51D10
bool sub_0000000145A51F20(void*);   // 0x0000000145A51F20
void sub_0000000145A51FB0(Object_145A51FB0*);   // 0x0000000145A51FB0
bool sub_0000000145A53C00(void*);   // 0x0000000145A53C00

// 0x0000000145A51900
bool sub_0000000145A51900(Object_145A51900_1* pArg1, Object_145A51900* pArg2)
{
    sub_0000000145A51BD0(pArg1);
    pArg2->p08 = pArg1->p88;
    char nLocal1 = (char)sub_0000000145A53C00(pArg1);
    unsigned char nLocal2 = 1;
    switch ((int)nLocal1)
    {
    case 123:
        pArg2->n00 = 1;
        break;
    case 125:
        pArg2->n00 = 2;
        break;
    case 91:
        pArg2->n00 = 3;
        break;
    case 93:
        pArg2->n00 = 4;
        break;
    case 34:
    {
        pArg2->n00 = 5;
        nLocal2 = (unsigned char)sub_0000000145A51F20(pArg1);
        break;
    }
    case 47:
    {
        pArg2->n00 = 12;
        nLocal2 = (unsigned char)sub_0000000145A51D10((Object_145A51D10*)pArg1);
        break;
    }
    case 45:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
        pArg2->n00 = 6;
        sub_0000000145A51FB0((Object_145A51FB0*)pArg1);
        break;
    case 116:
    {
        pArg2->n00 = 7;
        nLocal2 = sub_0000000145A51C60((Object_145A51C60*)pArg1, (char*)"rue", 3);
        break;
    }
    case 102:
    {
        pArg2->n00 = 8;
        nLocal2 = sub_0000000145A51C60((Object_145A51C60*)pArg1, (char*)"alse", 4);
        break;
    }
    case 110:
    {
        pArg2->n00 = 9;
        nLocal2 = sub_0000000145A51C60((Object_145A51C60*)pArg1, (char*)"ull", 3);
        break;
    }
    case 44:
        pArg2->n00 = 10;
        break;
    case 58:
        pArg2->n00 = 11;
        break;
    case 0:
        pArg2->n00 = 0;
        break;
    default:
    {
        nLocal2 = 0;
    }
    }
    if (!nLocal2)
    {
        pArg2->n00 = 13;
    }
    pArg2->p10 = pArg1->p88;
    return true;
}
