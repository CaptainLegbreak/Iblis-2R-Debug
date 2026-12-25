// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C3C80;
struct Object_140B65A80;
struct Object_140B65A80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};

void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80

// 0x0000000140B65A80
void* sub_0000000140B65A80(Object_140B65A80* pArg1)
{
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n08));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n30));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n58));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n80));
    return pArg1;
}
