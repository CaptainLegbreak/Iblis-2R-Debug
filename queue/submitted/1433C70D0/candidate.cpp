// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C70D0;
struct Object_1433C70D0
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};

struct D2Object140A44C20Strc
{
    void* Make(void*, int);   // 0x00000001433C7090
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001481AD920[];   // 0x00000001481AD920
void sub_00000001433B6D30(void*);   // 0x00000001433B6D30
void* sub_00000001433C7210(void*);   // 0x00000001433C7210

// 0x00000001433C70D0
void* sub_00000001433C70D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1433C70D0* pArg5, int nArg6, void* pArg7)
{
    if (false)
    {
        sub_00000001433B6D30(pArg4);
    }
    void* pLocal1 = pArg5->pE8;
    int nLocal2 = ((int (*)(void*, int, void*, void*))pArg3)(pLocal1, nArg6, g_00000001481AD920, sub_00000001433C7210(pArg7));
    ((D2Object140A44C20Strc*)pArg1)->Make(pArg2, nLocal2);
    return pArg2;
}
