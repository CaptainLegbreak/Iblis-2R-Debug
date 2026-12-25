// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038F3F0;
struct sub_000000014033A950_Object;
struct Object_143E6D6A0;
struct Object_143E6D6A0_1;
struct Object_143E6D6A0
{
    void* _unk0x00[2];
};
struct Object_143E6D6A0_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014038DFE0(void*);   // 0x000000014038DFE0
void* sub_000000014038F3F0(Object_14038F3F0*);   // 0x000000014038F3F0
void sub_0000000143E375F0(void*);   // 0x0000000143E375F0
void sub_0000000143E54660(void*);   // 0x0000000143E54660

// 0x0000000143E6D6A0
void sub_0000000143E6D6A0(Object_143E6D6A0_1* pArg1)
{
    sub_0000000143E375F0(sub_000000014038DFE0(sub_000000014038F3F0((Object_14038F3F0*)pArg1)));
    Object_143E6D6A0 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n98);
    sub_0000000143E54660(pArg1);
    pArg1->nA0 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
