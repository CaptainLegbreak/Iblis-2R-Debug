// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143718450;
struct Object_143718530;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern char g_0000000149AEAEE0[];   // 0x0000000149AEAEE0
extern char g_0000000149AEAF00[];   // 0x0000000149AEAF00
extern char g_0000000149AEAFA0[];   // 0x0000000149AEAFA0
void* sub_0000000143717620(void*, void*);   // 0x0000000143717620
void sub_0000000143717B10(void*, void*);   // 0x0000000143717B10
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_0000000143718630(void*);   // 0x0000000143718630
void* sub_0000000143718700(void*);   // 0x0000000143718700
void sub_0000000143718800(void*);   // 0x0000000143718800
void* sub_00000001437189C0(void*, void*);   // 0x00000001437189C0
void* sub_0000000143719390(void*, void*);   // 0x0000000143719390
void sub_0000000143719500(void*, void*, void*);   // 0x0000000143719500
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437178E0
void* sub_00000001437178E0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = nullptr;
    if (pArg2 && nArg3 == 0)
        sub_0000000143717B10(pArg1, pArg2);
    else if (!pArg2)
        pLocal2 = sub_0000000143717620(pArg1, (void*)nArg3);
    else
    {
        Object_143718450* pLocal3 = (Object_143718450*)sub_0000000143718630(pArg2);
        Object_143718450* pLocal4 = (Object_143718450*)sub_0000000143718700(pLocal3);
        unsigned long long nLocal5 = (unsigned long long)sub_0000000143718450(pLocal3);
        unsigned long long nLocal6 = nLocal5 + (long long)sub_0000000143718450(pLocal4) + g_000000014824CEC8;
        unsigned long long nLocal7 = (unsigned long long)sub_00000001437189C0((void*)nArg3, (void*)8);
        (void)(!(int)(long long)sub_0000000143718530((Object_143718530*)pLocal3) && g_0000000149AEAEE0 || (_wassert((wchar_t const*)g_0000000149AEAFA0, (wchar_t const*)g_0000000149AEAF00, 0x4EA), 0));
        if (nLocal7 > nLocal5 && (!(int)(long long)sub_0000000143718530((Object_143718530*)pLocal4) || nLocal7 > nLocal6))
        {
            pLocal2 = sub_0000000143717620(pArg1, (void*)nArg3);
            if (pLocal2)
            {
                unsigned long long nLocal8 = nLocal5 < nArg3 ? nLocal5 : nArg3;
                memcpy(pLocal2, pArg2, nLocal8);
                sub_0000000143717B10(pArg1, pArg2);
            }
        }
        else
        {
            if (nLocal7 > nLocal5)
            {
                sub_0000000143719390(pLocal1, pLocal3);
                sub_0000000143718800(pLocal3);
            }
            sub_0000000143719500(pLocal1, pLocal3, (void*)nLocal7);
            pLocal2 = pArg2;
        }
    }
    return pLocal2;
}
