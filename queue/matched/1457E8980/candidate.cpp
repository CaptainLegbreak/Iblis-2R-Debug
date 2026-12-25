// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457E8980;
struct Object_1457E8980_1;
struct Object_1457E8980
{
    void* _unk0x00[2];
};
struct Object_1457E8980_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001457E9360(void*, void*, unsigned char);   // 0x00000001457E9360

// 0x00000001457E8980
void* sub_00000001457E8980(Object_1457E8980_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1457E8980 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n58);
    sub_00000001457E9360(pArg1, pArg2, nArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
    return pArg2;
}
