// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429B3B80;
struct Object_1429B3B80
{
    char _unk0x00[0x7E];
    unsigned char n7E;                  // 0x7E
    char _unk0x7F[0x6];
    unsigned char n85;                  // 0x85
};


// 0x00000001429B3B80
bool sub_00000001429B3B80(Object_1429B3B80* pArg1)
{
    return pArg1->n7E && !pArg1->n85;
}
