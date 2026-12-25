// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>
#include <cstdlib>

int sub_00000001437E1BC0(void*, void*, void*);   // 0x00000001437E1BC0
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
int sub_00000001441CDFD0(void*, void*, int);   // 0x00000001441CDFD0
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0

// 0x00000001441CD9D0
int sub_00000001441CD9D0(void* pArg1, void* pArg2, ...)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    int nLocal3 = -1;
    while (true)
    {
        pLocal1 = sub_0000000143AE6080(0x8000);
        if (!pLocal1)
            break;
        va_list pLocal4;
        va_start(pLocal4, pArg2);
        nLocal3 = sub_00000001437E1BC0(pLocal1, pArg2, pLocal4);
        va_end(pLocal4);
        if (nLocal3 < 0)
            break;
        pLocal2 = sub_00000001441CE2A0(pLocal1);
        if (!pLocal2)
        {
            nLocal3 = -1;
            break;
        }
        nLocal3 = sub_00000001441CDFD0(pArg1, pLocal2, (int)sub_0000000143AB2ED0(pLocal2));
        break;
    }
    if (pLocal1)
        free(pLocal1);
    if (pLocal2)
        free(pLocal2);
    return nLocal3;
}
