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

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};

// 0x00000001437D71E0
int sub_00000001437D71E0(void* fmt, ...)
{
    Object_1437D71E0* serrstatic = (Object_1437D71E0*)SErrStatic::Get();
    Object_1437D71E0_1* base = (Object_1437D71E0_1*)(&serrstatic->nF020);
    if (!base)
        return -1;
    sub_000000014033A950_Object lock;
    Lock_143E5C680(&lock, &serrstatic->n00);
    int dynLineIdx = 0;
    Object_1437D71E0_1* dynline = nullptr;
    dynLineIdx = 16;
    for (; (unsigned long long)(long long)dynLineIdx < 32; ++dynLineIdx)
    {
        Object_1437D71E0_1* linebase = &base[dynLineIdx];
        if (linebase && !linebase->c00)
        {
            dynline = linebase;
            break;
        }
    }
    if (dynline)
    {
        va_list vl;
        va_start(vl, fmt);
        SStrVPrintf((char*)dynline, 256, (char const*)fmt, (char*)vl);
        va_end(vl);
    }
    else
        dynLineIdx = -1;
    int nLocal8 = dynLineIdx;
    sub_000000014033A950(&lock);
    return nLocal8;
}
