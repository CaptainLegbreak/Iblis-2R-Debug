// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342CEA0;
struct Object_1434358B0;
struct Object_143438220;
struct Object_143438220
{
    void* p00;                          // 0x00
    char _unk0x08[0x1C8];
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
};

extern char g_00000001481DBA28[];   // 0x00000001481DBA28
void sub_000000014342CEA0(Object_14342CEA0*);   // 0x000000014342CEA0
void sub_00000001434358B0(Object_1434358B0*);   // 0x00000001434358B0
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x0000000143438220
void sub_0000000143438220(Object_143438220* pArg1)
{
    pArg1->p00 = g_00000001481DBA28;
    sub_0000000145348700(pArg1->p1D0);
    sub_00000001434358B0((Object_1434358B0*)pArg1->p1D8);
    sub_000000014342CEA0((Object_14342CEA0*)pArg1);
}
