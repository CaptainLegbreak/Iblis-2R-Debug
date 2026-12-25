// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14532EE30;
struct Object_14532EE30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};

extern char g_00000001493D55E8[];   // 0x00000001493D55E8
void sub_00000001453312E0(void*);   // 0x00000001453312E0
void sub_0000000145331300(void*);   // 0x0000000145331300
void sub_0000000145677CA0(void*);   // 0x0000000145677CA0

// 0x000000014532EE30
void sub_000000014532EE30(Object_14532EE30* pArg1)
{
    pArg1->p00 = g_00000001493D55E8;
    sub_00000001453312E0(&pArg1->n40);
    sub_0000000145677CA0(&pArg1->n08);
    sub_0000000145331300(pArg1);
}
