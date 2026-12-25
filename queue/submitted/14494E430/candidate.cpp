// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14494E430;
struct Object_14494E430_1;
struct Object_14494E430
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_14494E430_1
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};

void sub_000000014494E910(void*, void*);   // 0x000000014494E910

// 0x000000014494E430
void* sub_000000014494E430(Object_14494E430* pArg1, Object_14494E430_1* pArg2)
{
    sub_000000014494E910(pArg1, pArg2);
    pArg1->pD8 = pArg2->pD8;
    return pArg1;
}
