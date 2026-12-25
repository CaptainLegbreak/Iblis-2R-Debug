// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430712C0;
struct Object_1430712C0_1;
struct Object_1430712C0_2;
struct Object_1430712C0
{
    void* _unk0x00[3];
};
struct Object_1430712C0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1430712C0_2
{
    void* p00;                          // 0x00
};

extern char g_0000000147C77C78[];   // 0x0000000147C77C78
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000143071940(void*);   // 0x0000000143071940
void* sub_00000001430719A0(void*, void*);   // 0x00000001430719A0

namespace GrannyFile {
// 0x00000001430712C0
void Close(Object_1430712C0_1* pArg1)
{
    Object_1430712C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C77C78, 1);
    if (pArg1->p00)
    {
        void* pLocal2;
        sub_0000000143071940(((Object_1430712C0_2*)sub_00000001430719A0(&pLocal2, pArg1))->p00);
    }
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    sub_00000001403965F0(&pArg1->n10);
    sub_000000014033AAB0(&tLocal1);
}
}
