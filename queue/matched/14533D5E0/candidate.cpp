// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <stdlib.h>
#include <string.h>

typedef struct Object_14533D5E0 Object_14533D5E0;
struct Object_14533D5E0
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
    char _unk0x18[0x18];
};

extern char g_0000000149CF5E28[];   // 0x0000000149CF5E28
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
__declspec(dllimport) void CloseServiceHandle(void*);
__declspec(dllimport) int EnumServicesStatusA(void*, int, int, void*, int, void*, void*, void*);
__declspec(dllimport) int GetLastError();
__declspec(dllimport) void* OpenSCManagerA(int, int, int);

// 0x000000014533D5E0
int sub_000000014533D5E0()
{
    unsigned int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    void* pLocal7;
    int nLocal8;
    unsigned int nLocal9;
    int nLocal10;
    int nLocal11;
    unsigned int nLocal12;
    unsigned int nLocal13;
    Object_14533D5E0* pLocal14 = 0;
    nLocal10 = 0;
    nLocal9 = 0;
    nLocal5 = 0;
    nLocal12 = 0;
    pLocal7 = OpenSCManagerA(0, 0, 4);
    nLocal11 = pLocal7 ? 0 : GetLastError() ? GetLastError() : -6700;
    do
    {
        nLocal6 = nLocal11;
        if (nLocal6 != 0)
            goto Label40;
    } while (0);
    nLocal3 = 48;
    nLocal4 = 3;
    for (;;)
    {
        nLocal8 = EnumServicesStatusA(pLocal7, nLocal3, nLocal4, pLocal14, nLocal12, &nLocal9, &nLocal1, &nLocal5);
        if (nLocal8 != 0 || GetLastError() != 234)
            break;
        if (pLocal14)
            free(pLocal14);
        nLocal12 = nLocal9;
        pLocal14 = (Object_14533D5E0*)sub_0000000143AE6080(nLocal12);
        do
        {
            if (!pLocal14)
            {
                nLocal10 = 0;
                goto Label40;
            }
        } while (0);
    }
    nLocal11 = nLocal8 != 0 ? 0 : GetLastError() ? GetLastError() : -6700;
    do
    {
        nLocal2 = nLocal11;
        if (nLocal2 != 0)
            goto Label40;
    } while (0);
    nLocal13 = 0;
    for (; nLocal13 < nLocal1; ++nLocal13)
    {
        if (!strcmp((const char*)pLocal14[(unsigned long long)nLocal13].p00, g_0000000149CF5E28))
        {
            if (pLocal14[(unsigned long long)nLocal13].n14 == 7 || pLocal14[(unsigned long long)nLocal13].n14 == 1)
                nLocal10 = 1;
            break;
        }
    }
Label40:
    if (pLocal14)
        free(pLocal14);
    if (pLocal7)
        CloseServiceHandle(pLocal7);
    return nLocal10;
}
