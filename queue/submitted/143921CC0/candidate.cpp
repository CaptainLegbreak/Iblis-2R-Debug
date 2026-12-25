// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143921CC0;
struct Object_143921CC0
{
    void* _unk0x00[2];
};

void* sub_000000014088B250(void*, void*);   // 0x000000014088B250
void sub_0000000143916A10(void*, void*, void*, void*, void*);   // 0x0000000143916A10

// 0x0000000143921CC0
void* sub_0000000143921CC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143921CC0 tLocal1;
    sub_0000000143916A10(pArg2, pArg1, pArg3, pArg4, sub_000000014088B250(pArg1, &tLocal1));
    return pArg2;
}
