// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1414C0E40;
struct Object_1414C0E40
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x00000001414C0E40
void* sub_00000001414C0E40(Object_1414C0E40* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3);
    pArg1->n10 = 0;
    return pArg1;
}
