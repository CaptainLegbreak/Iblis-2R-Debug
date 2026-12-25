// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B60C0;
struct sub_000000014033A950_Object;
struct Object_1430B60C0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
void* sub_00000001430BC230(void*, void*);   // 0x00000001430BC230

// 0x00000001430B60C0
bool sub_00000001430B60C0(void* pArg1, int nArg2)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014B027A38);
    Object_1430B60C0* pLocal2 = (Object_1430B60C0*)sub_00000001430BC230(g_000000014B027CA8, &pArg1);
    if ((void*)pLocal2 != (void*)sub_00000001430BBE30(g_000000014B027CA8))
    {
        bool bLocal3 = pLocal2->n10 == nArg2;
        sub_000000014033A950(&tLocal1);
        return bLocal3;
    }
    bool bLocal4 = false;
    sub_000000014033A950(&tLocal1);
    return bLocal4;
}
