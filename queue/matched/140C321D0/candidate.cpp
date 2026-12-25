// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern char g_00000001499C88E8[];   // 0x00000001499C88E8
int sub_0000000140AF8310(UNIT*);   // 0x0000000140AF8310
int sub_0000000140C50F80(int);   // 0x0000000140C50F80

// 0x0000000140C321D0
void sub_0000000140C321D0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140AF8310((UNIT*)pArg1);
    if (nLocal1 && ((long long*)g_00000001499C88E8)[sub_0000000140C50F80(nLocal1)])
    {
        void* pLocal2 = (void*)((long long*)g_00000001499C88E8)[sub_0000000140C50F80(nLocal1)];
        ((void (*)(void*, void*))pLocal2)(pArg1, pArg2);
    }
}
