// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF2B30;
struct Object_142DF2B30_1;
struct Object_142DF2B30;
struct Object_142DF2B30_3;
struct Object_142DF2B30
{
    void* _unk0x00[2];
};
struct Object_142DF2B30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142DF2B30_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000142DEBB40(void*, void*);   // 0x0000000142DEBB40
void* sub_0000000142DFEDB0(void*);   // 0x0000000142DFEDB0

// 0x0000000142DF2B30
void sub_0000000142DF2B30(Object_142DF2B30_1* pArg1, void* pArg2)
{
    Object_142DF2B30 tLocal1;
    tLocal1 = *(Object_142DF2B30*)sub_0000000142DFEDB0(&pArg1->n08);
    sub_0000000142DEBB40(&tLocal1, ((Object_142DF2B30_3*)sub_0000000140352180(pArg2))->p00);
}
