// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337E2C0;
struct Object_1433640B0;
struct Object_1433640B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};

extern char g_00000001481AA740[];   // 0x00000001481AA740
extern char g_00000001481AAAB8[];   // 0x00000001481AAAB8
void sub_000000014337E2C0(Object_14337E2C0*);   // 0x000000014337E2C0
void sub_00000001433C5880(void*);   // 0x00000001433C5880

// 0x00000001433640B0
void sub_00000001433640B0(Object_1433640B0* pArg1)
{
    pArg1->p00 = g_00000001481AA740;
    pArg1->p20 = g_00000001481AAAB8;
    sub_00000001433C5880(pArg1);
    sub_000000014337E2C0((Object_14337E2C0*)pArg1);
}
