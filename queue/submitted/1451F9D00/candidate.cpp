// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F9D00;
struct Object_1451F9D00
{
    char _unk0x00[0x38];
};

extern char g_000000014939E1A4[];   // 0x000000014939E1A4
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_00000001451F9D70(void*, void*, unsigned char);   // 0x00000001451F9D70

// 0x00000001451F9D00
void sub_00000001451F9D00(void* pArg1)
{
    Object_1451F9D00 tLocal1;
    void* pLocal2;
    sub_000000014337AD40(&tLocal1, g_000000014939E1A4, sub_000000014337AD30(&pLocal2));
    sub_00000001451F9D70(pArg1, &tLocal1, 1);
    sub_000000014337E900(&tLocal1);
}
