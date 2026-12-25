// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140724FF0;
struct Object_140724FF0
{
    char _unk0x00[0x6A0];
    unsigned char n6A0;                 // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                           // 0x6A4
};

bool sub_00000001408AD040();   // 0x00000001408AD040

// 0x0000000140724FF0
bool sub_0000000140724FF0(Object_140724FF0* pArg1)
{
    return pArg1->n6A0 && pArg1->n6A4 > 4 && !sub_00000001408AD040();
}
