// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1452DF360;
struct Object_1452DF360_1;
struct Object_1452DF360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_1452DF360_1
{
    long long _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001452D3420(void*, void*, void*, void*, unsigned char, void*);   // 0x00000001452D3420

// 0x00000001452DF360
int sub_00000001452DF360(Object_1452DF360* pArg1, void* pArg2)
{
    if (!pArg1->n40)
    {
        pArg1->n40 = 1;
        void* pLocal1 = pArg1->p08;
        Object_1452DF360_1 tLocal2;
        int nLocal3;
        sub_00000001403353E0(&tLocal2, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001452D3420(pLocal1, &pArg1->n10, pArg1->p38, pArg2, 1, &tLocal2);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    return 0;
}
