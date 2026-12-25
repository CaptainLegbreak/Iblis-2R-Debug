// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143094E60;
struct Object_143094E60_1;
struct Object_143094E60_2;
struct Object_143094E60_3;
struct Object_143094E60_3
{
    char _unk0x00[0x84];
};
struct Object_143094E60_2
{
    char _unk0x00[0x90];
};
struct Object_143094E60_1
{
    char _unk0x00[0x310];
};
struct Object_143094E60
{
    char _unk0x00[0x310];
};

extern char g_0000000147C7CB94[];   // 0x0000000147C7CB94
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void* sub_0000000142B129F0(void*, void*);   // 0x0000000142B129F0
void* sub_0000000143095D10(void*, void*, void*, int);   // 0x0000000143095D10

// 0x0000000143094E60
void* sub_0000000143094E60(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_143094E60_3* pArg5)
{
    Object_143094E60 tLocal1;
    sub_00000001419B0410(&tLocal1, pArg3);
    sub_0000000140940CE0(&tLocal1, &tLocal1, (void*)"combined.animations");
    Object_143094E60_1 tLocal2;
    sub_0000000142B129F0(&tLocal2, pArg3);
    sub_0000000140485370(&tLocal2, &tLocal2, g_0000000147C7CB94);
    Object_143094E60_2 tLocal3;
    *pArg5 = *(Object_143094E60_3*)sub_0000000140366B60(&tLocal3, &tLocal2);
    sub_0000000143095D10(pArg1, pArg2, &tLocal1, nArg4);
    return pArg2;
}
