// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1414C0E90;
struct Object_1414C0E90_1;
struct Object_1414C0E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned short n10;                 // 0x10
};
struct Object_1414C0E90_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x00000001414C0E90
void* sub_00000001414C0E90(Object_1414C0E90_1* pArg1, Object_1414C0E90* pArg2)
{
    void* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(&pArg2->n00));
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
