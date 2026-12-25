// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143453D10;
struct Object_143453D10
{
    char _unk0x00[0x10];
};

extern char g_00000001481E4A36[];   // 0x00000001481E4A36
extern char g_00000001481E4A37[];   // 0x00000001481E4A37
extern char g_00000001481E5370[];   // 0x00000001481E5370
extern void* g_00000001481E6FF0[];   // 0x00000001481E6FF0
char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
int sub_0000000143453750(void*, void*, int, void*);   // 0x0000000143453750
void* sub_0000000143457420(void*, void*);   // 0x0000000143457420

// 0x0000000143453D10
void* sub_0000000143453D10(void* pArg1)
{
    int nLocal1 = 0;
    if (!pArg1)
        pArg1 = sub_00000001434536F0();
    Object_143453D10 tLocal2;
    sub_0000000143453750(pArg1, &tLocal2, 12, &nLocal1);
    if (sub_00000001434536C0(nLocal1))
        return g_00000001481E4A36;
    short nLocal3 = (short)sub_0000000143457420(g_00000001481E5370, &tLocal2);
    if (nLocal3 < 0)
        return g_00000001481E4A37;
    return g_00000001481E6FF0[nLocal3];
}
