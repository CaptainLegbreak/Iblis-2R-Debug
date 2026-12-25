// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F47D70;
struct Object_142F47D70
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};

extern char g_000000014826EF50[];   // 0x000000014826EF50
void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void* sub_0000000142E9D6E0(void*, int);   // 0x0000000142E9D6E0

// 0x0000000142F47D70
void sub_0000000142F47D70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Add Point Light", sub_00000001403D4670(&pLocal1, 0.0f, 0.0f)))
    {
        int nLocal2 = sub_00000001413DF4F0(pArg2);
        Object_142F47D70* pLocal3 = (Object_142F47D70*)sub_0000000142E9D6E0(pArg2, nLocal2);
        pLocal3->n34 = 2;
        pLocal3->n30 = nLocal2;
        void* pLocal4 = sub_0000000141235490(pArg2, nLocal2);
        sub_000000014106FAB0(pLocal4, g_000000014826EF50);
    }
}
