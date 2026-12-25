// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF2BA0;
struct Object_142DF2BA0_1;
struct Object_142DF2BA0_2;
struct Object_142DF2BA0
{
    unsigned char n00;                  // 0x00
};
struct Object_142DF2BA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142DF2BA0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000142DECE70(void*, void*);   // 0x0000000142DECE70
void* sub_0000000142DFEDC0(void*);   // 0x0000000142DFEDC0

// 0x0000000142DF2BA0
void sub_0000000142DF2BA0(Object_142DF2BA0_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = ((Object_142DF2BA0*)sub_0000000142DFEDC0(&pArg1->n08))->n00;
    sub_0000000142DECE70(&nLocal1, ((Object_142DF2BA0_2*)sub_0000000140352180(pArg2))->p00);
}
