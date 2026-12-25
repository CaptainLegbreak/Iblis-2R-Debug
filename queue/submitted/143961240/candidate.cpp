// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143961240;
struct Object_143961240_1;
struct Object_143961240_2;
struct Object_143961240
{
    void* _unk0x00[3];
};
struct Object_143961240_1
{
    char _unk0x00[0x8];
    Object_143961240_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_143961240_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x0000000143961240
void* sub_0000000143961240(Object_143961240_1* pArg1)
{
    Object_143961240 tLocal1;
    sub_000000014383D810(&tLocal1, pArg1->p10, 1);
    void* pLocal2 = &pArg1->p08->n58;
    sub_000000014383DA70(&tLocal1);
    return pLocal2;
}
