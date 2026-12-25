// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143069590;
struct Object_143069590_1;
struct Object_143069590_2;
struct Object_143069590_3;
struct Object_143069590_3
{
    void* _unk0x00[5];
};
struct Object_143069590_2
{
    void* _unk0x00[3];
};
struct Object_143069590_1
{
    void* _unk0x00[3];
};
struct Object_143069590
{
    void* _unk0x00[3];
};

extern char g_000000014B0273F8[];   // 0x000000014B0273F8
void* sub_000000014306BCF0(void*, void*, void*, void*);   // 0x000000014306BCF0
void* sub_000000014306DC00(void*);   // 0x000000014306DC00
void sub_000000014306E220(void*);   // 0x000000014306E220
bool sub_000000014306E380(void*, void*);   // 0x000000014306E380
void* sub_00000001430704F0(void*, void*);   // 0x00000001430704F0
void* sub_0000000143070640(void*, void*, void*);   // 0x0000000143070640
void sub_0000000143071070(void*, void*);   // 0x0000000143071070
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143069590
void sub_0000000143069590(int nArg1, int nArg2)
{
    Object_143069590 tLocal1;
    sub_0000000143070640(g_000000014B0273F8, &tLocal1, &nArg1);
    Object_143069590_1 tLocal2;
    if (sub_000000014306E380(&tLocal1, sub_00000001430704F0(g_000000014B0273F8, &tLocal2)))
    {
        LogWrite((char const*)"AnimationEvent", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp", 38, (char const*)"Event with ID %u is already registered. Dropping!", nArg1);
        return;
    }
    Object_143069590_2 tLocal3;
    sub_000000014306DC00(&tLocal3);
    sub_0000000143071070(&tLocal3, (void*)(unsigned long long)(unsigned int)nArg2);
    Object_143069590_3 tLocal4;
    sub_000000014306BCF0(g_000000014B0273F8, &tLocal4, &nArg1, &tLocal3);
    sub_000000014306E220(&tLocal3);
}
