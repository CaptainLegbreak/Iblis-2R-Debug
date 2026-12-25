// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143928EF0;
struct Object_143928EF0_1;
struct Object_143928EF0
{
    void* _unk0x00[2];
};
struct Object_143928EF0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                  // 0xC8
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x0000000143928EF0
void sub_0000000143928EF0(Object_143928EF0_1* pArg1)
{
    Object_143928EF0 tLocal1;
    sub_000000014383D810(&tLocal1, &pArg1->nC8, 1);
    pArg1->nC0 = 1;
    sub_000000014383DA70(&tLocal1);
}
