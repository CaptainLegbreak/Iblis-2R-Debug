// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143928240;
struct Object_143928240_1;
struct Object_143928240_2;
struct Object_143928240
{
    void* _unk0x00[3];
};
struct Object_143928240_1
{
    char _unk0x00[0x8];
    Object_143928240_2* p08;            // 0x08
};
struct Object_143928240_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x47];
    int nB8;                            // 0xB8
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x0000000143928240
int sub_0000000143928240(Object_143928240_1* pArg1)
{
    Object_143928240 tLocal2;
    sub_000000014383D810(&tLocal2, &pArg1->p08->n70, 1);
    int nLocal1 = pArg1->p08->nB8;
    sub_000000014383DA70(&tLocal2);
    return nLocal1;
}
