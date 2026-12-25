// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


extern int g_000000014B07A070;   // 0x000000014B07A070
extern char g_000000014B07A078[];   // 0x000000014B07A078
bool sub_000000014348FF30(int*);   // 0x000000014348FF30
int sub_00000001434929B0(int);   // 0x00000001434929B0
int sub_0000000143492BA0(int);   // 0x0000000143492BA0
void sub_0000000143492E70(int);   // 0x0000000143492E70

// 0x0000000143493170
char sub_0000000143493170(void* pArg1)
{
    if (g_000000014B07A070)
    {
        return 1;
    }
    if (!(char)sub_000000014348FF30((int*)pArg1))
    {
        return 0;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 19; ++nLocal1)
    {
        ((int*)g_000000014B07A078)[((unsigned char*)((void*)"0123456789ABCDEF<>-"))[nLocal1] >> 5] |= 1 << (((unsigned char*)((void*)"0123456789ABCDEF<>-"))[nLocal1] & 31);
    }
    int nLocal2 = sub_00000001434929B0(0);
    nLocal2 = sub_0000000143492BA0(nLocal2);
    sub_0000000143492E70(nLocal2);
    return 1;
}
