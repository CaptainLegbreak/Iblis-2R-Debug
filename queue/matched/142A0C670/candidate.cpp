// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_142A0C670;
struct Object_142A0C670
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_0000000142A0E2B0(void*);   // 0x0000000142A0E2B0
void sub_0000000142A0F2E0(void*, void*);   // 0x0000000142A0F2E0
int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870

// 0x0000000142A0C670
void sub_0000000142A0C670(Object_142A0C670* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    char szLocal2[1024];
    sub_0000000142A0F870(szLocal2, (void*)0x400, pArg2, pLocal1);
    szLocal2[1023] = 0;
    va_end(pLocal1);
    void* pLocal3 = &pArg1->n100;
    void* pLocal4 = sub_0000000142A0E2B0(szLocal2);
    sub_0000000142A0F2E0(pLocal3, &pLocal4);
}
