// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143732860;
struct Object_143732860
{
    char _unk0x00[0x10888];
    unsigned char n10888;               // 0x10888
    char _unk0x10889[0xB];
    unsigned short n10894;              // 0x10894
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
bool sub_000000014373A800(void*);   // 0x000000014373A800

// 0x0000000143732860
unsigned char sub_0000000143732860(Object_143732860* pArg1, int nArg2, void* pArg3)
{
    sub_000000014372FBB0(!pArg1->n10888 ? true : false);
    pArg1->n10894 = *(unsigned short*)&nArg2;
    unsigned char nLocal1 = (unsigned char)sub_000000014373A800(pArg3);
    pArg1->n10888 = nLocal1;
    return (unsigned char)nLocal1;
}
