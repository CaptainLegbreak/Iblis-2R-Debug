// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D3B80;
struct Object_1416D3B80
{
    char _unk0x00[0x110];
};

extern void* g_0000000145FCD490;   // 0x0000000145FCD490
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sub_00000001416D4200(void*);   // 0x00000001416D4200

// 0x00000001416D3B80
int sub_00000001416D3B80(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        Object_1416D3B80 tLocal1;
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\%s", "data\\global", g_0000000145FCD490);
        sub_00000001416D4200(&tLocal1);
    }
    else
        sub_00000001416D4200(pArg2);
    return 1;
}
