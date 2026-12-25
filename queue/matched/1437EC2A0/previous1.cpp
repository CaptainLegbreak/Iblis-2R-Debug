// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437EC2A0;
struct Object_1437EC2A0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

extern char g_00000001482773DF[];   // 0x00000001482773DF
void* sub_00000001403ED400(void*, void*, void*);   // 0x00000001403ED400
int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
void* sub_00000001437ED7B0(void*, void*);   // 0x00000001437ED7B0

// 0x00000001437EC2A0
void sub_00000001437EC2A0(Object_1437EC2A0* pArg1, void* pArg2, ...)
{
    Object_1437EC2A0* pLocal1 = pArg1;
    if (!pArg2)
        pArg2 = g_00000001482773DF;
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    char szLocal3[1024];
    sub_0000000142A0F870(szLocal3, (void*)1021, pArg2, pLocal2);
    szLocal3[1021] = 0;
    va_end(pLocal2);
    sub_00000001437ED7B0(szLocal3, (void*)"\r\n");
    sub_00000001403ED400(pLocal1->p00, szLocal3, (void*)(unsigned long long)pLocal1->n08);
}
