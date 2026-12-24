// Starting point from Iblis-2R, Release 0x1401D9600 (another build of the same source): right about what the function does, not about Debug's exact form.

#include <cstring>

struct sub_00000001401D9600String
{
    void sub_00000001400648B0(const char* pData, unsigned long long nSize);
};

struct sub_00000001401D9600Strc
{
    char pad0[0x5F8];
    sub_00000001401D9600String name;
};

// 0x00000001408C6600
void sub_00000001408C6600(sub_00000001401D9600Strc* p, const char* szName)
{
    sub_00000001401D9600String* pName = &p->name;
    pName->sub_00000001400648B0(szName, *szName ? strlen(szName) : 0);
}
