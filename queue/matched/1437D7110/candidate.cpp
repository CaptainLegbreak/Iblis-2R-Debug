// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437D7110;
struct Object_1437D7110_1;
struct sub_000000014033A950_Object;
struct Object_1437D7110_1
{
    char _unk0x00[0x100];
};
struct Object_1437D7110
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
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
long long sub_00000001437DD010(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437D7110
void sub_00000001437D7110(int nArg1, void* pArg2, ...)
{
    if (nArg1 < 0 || (unsigned long long)(long long)nArg1 >= 16)
        return;
    Object_1437D7110* pLocal1 = (Object_1437D7110*)sub_00000001437E1C10();
    Object_1437D7110_1* pLocal2 = (Object_1437D7110_1*)(&pLocal1->nF020);
    if (!pLocal2)
        return;
    sub_000000014033A950_Object tLocal3;
    sub_0000000140339D20(&tLocal3, &pLocal1->n00);
    Object_1437D7110_1* pLocal4 = &pLocal2[nArg1];
    if (pLocal4)
    {
        va_list pLocal5;
        va_start(pLocal5, pArg2);
        sub_00000001437DD010((char*)pLocal4, 256, (char const*)pArg2, (char*)pLocal5);
        va_end(pLocal5);
    }
    sub_000000014033A950(&tLocal3);
}
