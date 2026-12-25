// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1457F1F20;
struct Object_1457F1F20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    char* p18;                              // 0x18
};

int sub_000000014383BB70(void*, void*, void*, ...);   // 0x000000014383BB70
unsigned short sub_00000001457F22A0(void*);   // 0x00000001457F22A0
extern "C" __declspec(dllimport) void FormatMessageA(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) void* LocalAlloc(int, int);

// 0x00000001457F1F20
void* sub_00000001457F1F20(Object_1457F1F20* pArg1)
{
    if (!pArg1->p18)
    {
        FormatMessageA(0x1300, 0, pArg1->n08, 0x400, &pArg1->p18, 0, nullptr);
        if (pArg1->p18)
        {
            unsigned long long nLocal1 = strlen(pArg1->p18);
            if (nLocal1 > 1 && pArg1->p18[nLocal1 - 1] == 10)
            {
                pArg1->p18[nLocal1 - 1] = 0;
                if (pArg1->p18[nLocal1 - 2] == 13)
                    pArg1->p18[nLocal1 - 2] = 0;
            }
        }
        else
        {
            pArg1->p18 = (char*)LocalAlloc(0, 32);
            if (pArg1->p18)
            {
                unsigned short nLocal2 = sub_00000001457F22A0(pArg1);
                if (nLocal2)
                    sub_000000014383BB70(pArg1->p18, (void*)32, (void*)"IDispatch error #%d", nLocal2);
                else
                    sub_000000014383BB70(pArg1->p18, (void*)32, (void*)"Unknown error 0x%0lX", pArg1->n08);
            }
        }
    }
    return pArg1->p18;
}
