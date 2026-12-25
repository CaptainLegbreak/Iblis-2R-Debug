// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E70580;
struct sub_000000014033A950_Object;
struct Object_143E6EAA0;
struct Object_143E6EAA0_1;
struct Object_143E6EAA0
{
    void* _unk0x00[2];
};
struct Object_143E6EAA0_1
{
    char _unk0x00[0x370];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x7];
    unsigned char n378;                 // 0x378
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E38B20(void*);   // 0x0000000143E38B20
void sub_0000000143E5BD80(void*);   // 0x0000000143E5BD80
void* sub_0000000143E6EDC0(void*);   // 0x0000000143E6EDC0
void* sub_0000000143E70580(Object_143E70580*);   // 0x0000000143E70580

// 0x0000000143E6EAA0
void sub_0000000143E6EAA0(Object_143E6EAA0_1* pArg1)
{
    sub_0000000143E38B20(sub_0000000143E6EDC0(sub_0000000143E70580((Object_143E70580*)pArg1)));
    Object_143E6EAA0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n370);
    sub_0000000143E5BD80(pArg1);
    pArg1->n378 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
