// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F47CD0;
struct Object_142F47CD0
{
    void* _unk0x00[2];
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
void* sub_0000000142C2EAA0(void*, int);   // 0x0000000142C2EAA0

// 0x0000000142F47CD0
void sub_0000000142F47CD0(void* pArg1, void* pArg2)
{
    Object_142F47CD0 tLocal1;
    if (sub_000000014294EC40((void*)"Add Directional Light", sub_00000001403D4670(&tLocal1, 0.0f, 0.0f)))
    {
        int nLocal2 = sub_00000001413DF4F0(pArg2);
        sub_0000000142C2EAA0(pArg2, nLocal2);
        void* pLocal3 = sub_0000000141235490(pArg2, nLocal2);
        sub_000000014106FAB0(pLocal3, g_000000014826EF50);
    }
}
