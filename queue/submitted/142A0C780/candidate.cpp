// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_142A0C780;
struct Object_142A0C780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x127];
    unsigned char n128;                     // 0x128
};

int sub_000000014298EA10(int*);   // 0x000000014298EA10
void sub_000000014299DAF0(void*, void*, void*);   // 0x000000014299DAF0
void sub_00000001429C7A60(void*, void*);   // 0x00000001429C7A60
char sub_0000000142A0C5E0(void*, int);   // 0x0000000142A0C5E0

// 0x0000000142A0C780
void sub_0000000142A0C780(Object_142A0C780* pArg1, void* pArg2, ...)
{
    int nLocal1 = sub_000000014298EA10((int*)(&pArg1->n00));
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    Object_142A0C780* pLocal3 = pArg1;
    sub_000000014299DAF0(pLocal3, pArg2, pLocal2);
    va_end(pLocal2);
    for (int nLocal4 = sub_000000014298EA10((int*)(&pArg1->n00)); nLocal1 < nLocal4; ++nLocal1)
    {
        Object_142A0C780* pLocal5;
        if ((pLocal5 = pArg1, sub_0000000142A0C5E0(pLocal5, nLocal1)) == 10)
        {
            void* pLocal6 = &pArg1->n128;
            int nLocal7 = nLocal1 + 1;
            sub_00000001429C7A60(pLocal6, &nLocal7);
        }
    }
}
