// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_1406CAD80;
struct Object_1406CAD80
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                  // 0xB8
};

void* sub_0000000140426320(void*, void*);   // 0x0000000140426320
int sub_00000001406CACA0(D2Record141374A40Strc*);   // 0x00000001406CACA0

// 0x00000001406CAD80
void* sub_00000001406CAD80(void* pArg1, void* pArg2, Object_1406CAD80* pArg3)
{
    switch (sub_00000001406CACA0((D2Record141374A40Strc*)pArg2))
    {
    case 2:
        sub_0000000140426320(pArg1, &pArg3->nB8);
        return pArg1;
    case 1:
        sub_0000000140426320(pArg1, &pArg3->n70);
        return pArg1;
    case 0:
    default:
        sub_0000000140426320(pArg1, &pArg3->n28);
        return pArg1;
    }
}
