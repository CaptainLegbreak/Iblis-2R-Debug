// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC5DF0;
struct Object_140FC5DF0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2AF];
    unsigned char n2F0;                 // 0x2F0
};

bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
bool sub_0000000140FF6ED0(void*);   // 0x0000000140FF6ED0

// 0x0000000140FC5DF0
bool sub_0000000140FC5DF0(Object_140FC5DF0* pArg1)
{
    return !sub_0000000140FC66F0(pArg1) && !pArg1->n2F0 && sub_0000000140FF6ED0(&pArg1->n40);
}
