// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140646130;
struct Object_140646130
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

bool sub_0000000140646C50(void*);   // 0x0000000140646C50

// 0x0000000140646130
bool sub_0000000140646130(Object_140646130* pArg1)
{
    return !sub_0000000140646C50(&pArg1->n58);
}
