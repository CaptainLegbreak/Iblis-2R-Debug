// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EB1B0;
struct Object_1431EB1B0
{
    void* _unk0x00[2];
};

extern char g_000000014B0796E0[];   // 0x000000014B0796E0
extern char g_000000014B079738[];   // 0x000000014B079738
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_00000001431EF7C0(void*, void*, void*, void*);   // 0x00000001431EF7C0
void* sub_00000001431F01F0(void*, void*);   // 0x00000001431F01F0
void* sub_00000001431F52F0(void*);   // 0x00000001431F52F0
void sub_00000001431F5670(void*);   // 0x00000001431F5670
void* sub_00000001431F5E60(void*);   // 0x00000001431F5E60

// 0x00000001431EB1B0
void sub_00000001431EB1B0(void* pArg1)
{
    Object_1431EB1B0 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(g_000000014B079738, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_00000001431F01F0(&pLocal2, &pArg1);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_00000001431F5E60(g_000000014B0796E0);
    void* pLocal6 = sub_00000001431F52F0(g_000000014B0796E0);
    void* pLocal7;
    sub_00000001431EF7C0(&pLocal7, pLocal6, pLocal5, pLocal4);
    sub_00000001431F5670(g_000000014B0796E0);
}
