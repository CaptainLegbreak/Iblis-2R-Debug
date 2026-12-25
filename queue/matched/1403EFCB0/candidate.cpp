// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EFCB0;
struct Object_1403EFCB0
{
    char _unk0x00;
};

extern int g_0000000149D35D58;   // 0x0000000149D35D58
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_0000000140376FA0(void*, void*);   // 0x0000000140376FA0
void sub_00000001403F0110(void*, void*);   // 0x00000001403F0110
void* sub_00000001403F19F0(void*, void*);   // 0x00000001403F19F0
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403EFCB0
void* sub_00000001403EFCB0(void* pArg1)
{
    g_0000000149D35D58 = sub_0000000143701630();
    Object_1403EFCB0 tLocal1 = {};
    int nLocal2;
    void* pLocal3 = sub_0000000140376FA0(&nLocal2, (void*)sub_00000001403F0110);
    sub_0000000140355A00(pArg1, sub_00000001403F19F0(pLocal3, &tLocal1));
    sub_0000000140356B70(&nLocal2);
    return pArg1;
}
