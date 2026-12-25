// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14372C3C0;
struct Object_14372C3C0_1;
struct Object_14372C3C0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_14372C3C0
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D1A0(void*);   // 0x000000014372D1A0
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372C3C0
void sub_000000014372C3C0(void* pArg1)
{
    if (!g_000000014B0865B1)
        return;
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372C3C0 tLocal1;
    sub_000000014372D1A0(&tLocal1);
    Object_14372C3C0_1 tLocal2;
    strncpy((char*)(&tLocal2), (const char*)pArg1, 64);
    tLocal2.an00[63] = 0;
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
