// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145368EC0;
struct Object_145368EC0_1;
struct Object_145368EC0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_145368EC0_1
{
    Object_145368EC0* p00;              // 0x00
};

extern char g_0000000149CFA548[];   // 0x0000000149CFA548
void sub_00000001453688C0(void*, int, void*);   // 0x00000001453688C0
int sub_0000000145368950(void*);   // 0x0000000145368950

// 0x0000000145368EC0
void sub_0000000145368EC0(Object_145368EC0_1* pArg1)
{
    int nLocal1 = sub_0000000145368950(pArg1);
    if (nLocal1 <= -1 || nLocal1 >= 129)
    {
        sub_00000001453688C0(pArg1, 9, g_0000000149CFA548);
        return;
    }
    pArg1->p00->n14 = nLocal1;
    pArg1->p00->n24 |= 2;
}
