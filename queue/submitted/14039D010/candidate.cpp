// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039D010;
struct Object_14039D010
{
    void* _unk0x00[2];
};

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
extern char g_0000000149D2F700[];   // 0x0000000149D2F700
int sub_0000000140367DA0();   // 0x0000000140367DA0
void* sub_00000001403A64A0(void*, void*);   // 0x00000001403A64A0
void* sub_00000001403A65B0(void*, void*, void*);   // 0x00000001403A65B0
void* sub_00000001403A6990(void*, void*);   // 0x00000001403A6990
void* sub_00000001403A6F20(void*, void*);   // 0x00000001403A6F20
void* sub_00000001403A94D0(void*);   // 0x00000001403A94D0
void* sub_00000001403A9520(void*);   // 0x00000001403A9520
void* sub_00000001403A9580(void*);   // 0x00000001403A9580

// 0x000000014039D010
void sub_000000014039D010(void* pArg1)
{
    Object_14039D010 tLocal1;
    void* pLocal2 = *(void**)sub_00000001403A6990(&tLocal1, &pArg1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001403A9520(g_0000000149D2C6C0);
    void* pLocal5 = sub_00000001403A94D0(g_0000000149D2C6C0);
    void* pLocal6 = sub_00000001403A65B0(pLocal5, pLocal4, pLocal3);
    if (pLocal6 == sub_00000001403A9580(g_0000000149D2C6C0))
        return;
    int nLocal7 = sub_0000000140367DA0();
    *(int*)sub_00000001403A6F20(g_0000000149D2F700, sub_00000001403A64A0(sub_00000001403A94D0(g_0000000149D2C6C0), pLocal6)) = nLocal7;
}
