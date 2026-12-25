// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E70090;
struct sub_000000014033A950_Object;
struct Object_143E6E620;
struct Object_143E6E620_1;
struct Object_143E6E620
{
    void* _unk0x00[2];
};
struct Object_143E6E620_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E38520(void*);   // 0x0000000143E38520
void sub_0000000143E5A2E0(void*);   // 0x0000000143E5A2E0
void* sub_0000000143E6ED70(void*);   // 0x0000000143E6ED70
void* sub_0000000143E70090(Object_143E70090*);   // 0x0000000143E70090

// 0x0000000143E6E620
void sub_0000000143E6E620(Object_143E6E620_1* pArg1)
{
    sub_0000000143E38520(sub_0000000143E6ED70(sub_0000000143E70090((Object_143E70090*)pArg1)));
    Object_143E6E620 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n60);
    sub_0000000143E5A2E0(pArg1);
    pArg1->n68 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
