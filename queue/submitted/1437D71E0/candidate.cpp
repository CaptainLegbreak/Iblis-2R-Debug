// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D71E0;
struct Object_1437D71E0_1;
struct sub_000000014033A950_Object;
struct Object_1437D71E0_1
{
    char c00;                               // 0x00
    char _unk0x01[0xFF];
};
struct Object_1437D71E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF01F];
    unsigned char nF020;                    // 0xF020
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};

// 0x00000001437D71E0
int sub_00000001437D71E0(void* pArg1, ...)
{
    Object_1437D71E0* pLocal1 = (Object_1437D71E0*)SErrStatic::Get();
    Object_1437D71E0_1* pLocal2 = (Object_1437D71E0_1*)(&pLocal1->nF020);
    if (!pLocal2)
        return -1;
    sub_000000014033A950_Object tLocal3;
    sub_0000000140339D20(&tLocal3, &pLocal1->n00);
    int nLocal4 = 0;
    Object_1437D71E0_1* pLocal5 = nullptr;
    nLocal4 = 16;
    for (; (unsigned long long)(long long)nLocal4 < 32; ++nLocal4)
    {
        Object_1437D71E0_1* pLocal6 = &pLocal2[nLocal4];
        if (pLocal6 && !pLocal6->c00)
        {
            pLocal5 = pLocal6;
            break;
        }
    }
    if (pLocal5)
    {
        va_list pLocal7;
        va_start(pLocal7, pArg1);
        SStrVPrintf((char*)pLocal5, 256, (char const*)pArg1, (char*)pLocal7);
        va_end(pLocal7);
    }
    else
        nLocal4 = -1;
    int nLocal8 = nLocal4;
    sub_000000014033A950(&tLocal3);
    return nLocal8;
}
