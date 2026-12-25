// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF9E40;
struct Object_140CF9E40_1;
struct Object_140CF9E40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
struct Object_140CF9E40_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};


// 0x0000000140CF9E40
bool sub_0000000140CF9E40(void* pArg1, Object_140CF9E40* pArg2, Object_140CF9E40_1* pArg3)
{
    return pArg2->n00 == pArg3->n00 ? pArg2->n02 < pArg3->n02 : pArg2->n00 < pArg3->n00;
}
