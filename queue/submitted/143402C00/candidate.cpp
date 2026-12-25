// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342C750;
struct Object_14342C750_1;
struct Object_14342E590;
struct Object_143402C00;
struct Object_143402C00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

unsigned char sub_000000014342E590(Object_14342E590*, Object_14342C750*, Object_14342C750*, char, void*, Object_14342C750_1*, void*);   // 0x000000014342E590

// 0x0000000143402C00
unsigned char sub_0000000143402C00(Object_143402C00* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342E590((Object_14342E590*)pLocal1, (Object_14342C750*)pArg2, (Object_14342C750*)pArg3, (char)nArg4, pArg5, (Object_14342C750_1*)pArg6, pArg7);
}
