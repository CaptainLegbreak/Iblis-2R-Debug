// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401130;
struct Object_143401130
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x198];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x7];
    void* p1C8;                         // 0x1C8
};

extern char g_00000001481CBBF0[];   // 0x00000001481CBBF0
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void sub_0000000143403270(void*);   // 0x0000000143403270

// 0x0000000143401130
void* sub_0000000143401130(Object_143401130* pArg1)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481CBBF0;
    pArg1->p20 = 0;
    pArg1->p1C8 = 0;
    sub_0000000143403270(&pArg1->n1C0);
    return pArg1;
}
