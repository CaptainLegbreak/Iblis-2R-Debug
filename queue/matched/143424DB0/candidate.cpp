// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143424DB0;
struct Object_143424DB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    unsigned char* p78;                     // 0x78
    long long n80;                          // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};

extern char g_00000001481D8547[];   // 0x00000001481D8547
extern char g_00000001481D8C88[];   // 0x00000001481D8C88
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
char sub_0000000143425180(int);   // 0x0000000143425180
void* sub_0000000143452660(void*);   // 0x0000000143452660
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143424DB0
void* sub_0000000143424DB0(Object_143424DB0* pArg1, void* pArg2, int nArg3, int nArg4, int* pArg5)
{
    sub_0000000143452660(pArg1);
    pArg1->p00 = g_00000001481D8C88;
    pArg1->p78 = (unsigned char*)g_00000001481D8547;
    pArg1->n80 = (long long)g_00000001481D8547;
    pArg1->n88 = 0;
    sub_0000000140C5D660(&pArg1->n90);
    if (sub_0000000143425180(*pArg5) && nArg3 != 0)
    {
        if (!pArg2 || nArg3 < 0)
            *pArg5 = 1;
        else
        {
            pArg1->p78 = (unsigned char*)sub_000000014533DA20((void*)(long long)(nArg3 + 1));
            if (!pArg1->p78)
                *pArg5 = 7;
            else
            {
                sub_000000014533D970(pArg2, (void*)1);
                memcpy(pArg1->p78, pArg2, nArg3);
                pArg1->p78[nArg3] = 0;
                pArg1->n80 = (long long)nArg4 + (long long)pArg1->p78;
                pArg1->n88 = nArg3;
            }
        }
    }
    return pArg1;
}
