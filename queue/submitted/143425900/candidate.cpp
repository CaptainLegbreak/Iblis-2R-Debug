// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347C9F0;
struct Object_14347C9F0_1;
struct Object_143425900;
struct Object_143425900_1;
struct Object_143425900
{
    void* _unk0x00[2];
};
struct Object_143425900_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9C];
    unsigned char nA5;                  // 0xA5
};

void sub_0000000143426CC0(void*, void*, void*);   // 0x0000000143426CC0
void* sub_000000014347C9F0(Object_14347C9F0*, int, Object_14347C9F0_1*);   // 0x000000014347C9F0

// 0x0000000143425900
void* sub_0000000143425900(Object_143425900_1* pArg1, int nArg2, void* pArg3)
{
    Object_143425900 tLocal1;
    sub_0000000143426CC0(&tLocal1, &pArg1->nA5, &pArg1->n08);
    return sub_000000014347C9F0((Object_14347C9F0*)(&tLocal1), nArg2, (Object_14347C9F0_1*)pArg3);
}
