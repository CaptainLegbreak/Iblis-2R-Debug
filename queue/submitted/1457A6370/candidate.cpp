// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457A6370;
struct Object_1457A6370_1;
struct Object_1457A6370_2;
struct Object_1457A6370
{
    void* _unk0x00[2];
};
struct Object_1457A6370_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1457A6370_2
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x00000001457A6370
void* sub_00000001457A6370(Object_1457A6370_1* pArg1, void* pArg2)
{
    Object_1457A6370 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    *(Object_1457A6370_2*)pArg2 = *(Object_1457A6370_2*)(&pArg1->n08);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
    return pArg2;
}
