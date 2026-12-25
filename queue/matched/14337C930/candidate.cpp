// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337C930;
struct Object_14337C930
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x370];
    void* p398;                         // 0x398
};

extern char g_00000001481A9C98[];   // 0x00000001481A9C98
extern char g_00000001481A9CA8[];   // 0x00000001481A9CA8
void sub_00000001433795D0(void*, void*);   // 0x00000001433795D0

// 0x000000014337C930
void* sub_000000014337C930(Object_14337C930* pArg1, void* pArg2)
{
    sub_00000001433795D0(pArg1, pArg2);
    pArg1->p00 = g_00000001481A9C98;
    pArg1->p20 = g_00000001481A9CA8;
    pArg1->p398 = 0;
    return pArg1;
}
