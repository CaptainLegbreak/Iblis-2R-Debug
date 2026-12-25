// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A40AB0;
struct UNIT;
struct Object_140C0A320;
struct Object_140C0A320
{
    long long _unk0x00[2];
};

unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
void ItemInitGUID(void*, unsigned char);   // 0x0000000140C09D00
int sub_0000000140C0C770(UNIT*, unsigned char*);   // 0x0000000140C0C770

// 0x0000000140C0A320
void sub_0000000140C0A320(void* pArg1, unsigned int nArg2)
{
    Object_140C0A320 tLocal1;
    if (nArg2 <= 93 && !sub_0000000140A40AB0((UNIT*)pArg1, (Object_140A40AB0*)(&tLocal1)) && sub_0000000140C0C770((UNIT*)pArg1, 0))
    {
        ItemInitGUID(pArg1, 0);
    }
}
