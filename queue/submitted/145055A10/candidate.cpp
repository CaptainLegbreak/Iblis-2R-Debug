// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145119960;

void Trap();   // 0x00000001450398C0
void* sub_0000000145057890();   // 0x0000000145057890
void* sub_00000001451106F0(void*);   // 0x00000001451106F0
void sub_0000000145119960(Object_145119960*, void*);   // 0x0000000145119960

// 0x0000000145055A10
void sub_0000000145055A10(void* pArg1)
{
    void* pLocal1 = sub_00000001451106F0(sub_0000000145057890());
    if (pLocal1 != pArg1)
    {
        Trap();
    }
    void* pLocal2 = sub_0000000145057890();
    sub_0000000145119960((Object_145119960*)pLocal2, pArg1);
}
