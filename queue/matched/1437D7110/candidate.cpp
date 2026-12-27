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

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437D7110
void sub_00000001437D7110(int lineNum, void* fmt, ...)
{
    if (lineNum < 0 || (unsigned long long)(long long)lineNum >= 16)
        return;
    Object_1437D7110* serrstatic = (Object_1437D7110*)sub_00000001437E1C10();
    Object_1437D7110_1* base = (Object_1437D7110_1*)(&serrstatic->nF020);
    if (!base)
        return;
    sub_000000014033A950_Object lock;
    Lock_143E5C680(&lock, &serrstatic->n00);
    Object_1437D7110_1* linebase = &base[lineNum];
    if (linebase)
    {
        va_list vl;
        va_start(vl, fmt);
        SStrVPrintf((char*)linebase, 256, (char const*)fmt, (char*)vl);
        va_end(vl);
    }
    sub_000000014033A950(&lock);
}
