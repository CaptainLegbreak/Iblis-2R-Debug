// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14139F250;
struct Object_14139F250_1;
struct Object_14139F250
{
    void* _unk0x00[2];
};
struct Object_14139F250_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void sub_0000000141442350(void*, int, void*, void*, void*);   // 0x0000000141442350

// 0x000000014139F250
void sub_000000014139F250(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, Object_14139F250_1* pArg6)
{
    Object_14139F250 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = &pArg6->nC8;
    sub_0000000141442350(pArg3, nArg2, sub_00000001413ED410(pLocal3, pLocal1), pArg4, pArg5);
}
