// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14199A090;
struct Object_14199A6E0;
struct Object_1419A4FF0;
struct Object_1419A4FF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_000000014AF733C8[];   // 0x000000014AF733C8
// iblis: differs only its bytes are used here
int sub_000000014197AF50(void*);   // 0x000000014197AF50
void sub_000000014199A090(Object_14199A090*);   // 0x000000014199A090
void sub_000000014199A340(void*, void*);   // 0x000000014199A340
bool sub_000000014199A6E0(Object_14199A6E0*);   // 0x000000014199A6E0
void sub_00000001419A1DE0(void*);   // 0x00000001419A1DE0
void sub_00000001419A8190(void*);   // 0x00000001419A8190

// 0x00000001419A4FF0
void sub_00000001419A4FF0(Object_1419A4FF0* pArg1)
{
    int nLocal1 = sub_000000014197AF50(pArg1->p00);
    if (false)
    {
        sub_00000001419A1DE0(&nLocal1);
    }
    sub_00000001419A8190(g_000000014AF733C8);
    if (sub_000000014199A6E0((Object_14199A6E0*)pArg1->p08))
    {
        void* pLocal2 = pArg1->p00;
        sub_000000014199A340(pLocal2, pArg1->p08);
        return;
    }
    sub_000000014199A090((Object_14199A090*)pArg1->p00);
}
