// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406462C0;
struct Object_1406462C0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

bool sub_0000000140646C50(void*);   // 0x0000000140646C50

// 0x00000001406462C0
bool sub_00000001406462C0(Object_1406462C0* pArg1)
{
    return !sub_0000000140646C50(&pArg1->nC0);
}
