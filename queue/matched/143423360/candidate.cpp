// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143423360;
struct Object_143423360
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char* p28;                     // 0x28
    char _unk0x30[0xA0];
    unsigned char* pD0;                     // 0xD0
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
char sub_0000000143421720(int);   // 0x0000000143421720
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143423360
void sub_0000000143423360(Object_143423360* pArg1, int* pArg2)
{
    if (sub_0000000143421720(*pArg2))
        return;
    (void)(!pArg1->pD0 || pArg1->pD0 == pArg1->p28 || (_wassert((wchar_t const*)L"baseName==0 || baseName==fullName", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locid.cpp", 625), 0));
    long long nLocal1 = (long long)sub_0000000140AD1FB0(pArg1->p28, 64);
    long long nLocal2 = (long long)sub_0000000140AD1FB0(pArg1->p28, 61);
    if (nLocal1 != 0 && nLocal2 != 0 && (unsigned long long)nLocal1 < nLocal2)
    {
        int nLocal3 = (int)(nLocal1 - (long long)pArg1->p28);
        pArg1->pD0 = (unsigned char*)sub_000000014533DA20((void*)(long long)(nLocal3 + 1));
        if (!pArg1->pD0)
        {
            *pArg2 = 7;
            return;
        }
        sub_000000014533D970(pArg1->p28, (void*)1);
        strncpy((char*)pArg1->pD0, (const char*)pArg1->p28, nLocal3);
        pArg1->pD0[nLocal3] = 0;
        if (pArg1->n20 > nLocal3)
            pArg1->n20 = nLocal3;
        return;
    }
    pArg1->pD0 = pArg1->p28;
}
