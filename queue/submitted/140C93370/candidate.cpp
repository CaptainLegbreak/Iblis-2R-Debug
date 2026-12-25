// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C93370;
struct Object_140C93370_1;
struct Object_140C93370_2;
struct Object_140C93370
{
    long long _unk0x00[18];
};
struct Object_140C93370_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C93370_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void CopyChildren(void*, void*);   // 0x0000000140C932D0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000140C93370
void* sub_0000000140C93370(Object_140C93370_1* pArg1, Object_140C93370_2* pArg2)
{
    *(Object_140C93370*)pArg1 = *(Object_140C93370*)pArg2;
    CopyChildren(&pArg1->n90, &pArg2->n90);
    return pArg1;
}
