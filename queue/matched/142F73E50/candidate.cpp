// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F73E50;
struct Object_142F73E50_1;
struct Object_142F73E50_2;
struct Object_142F73E50_2
{
    void* _unk0x00[4];
};
struct Object_142F73E50_1
{
    char _unk0x00[0x18];
};
struct Object_142F73E50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern char g_0000000147B7C408[];   // 0x0000000147B7C408
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void* sub_00000001430AE7A0(void*, void*);   // 0x00000001430AE7A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F73E50
void sub_0000000142F73E50(void* pArg1, Object_142F73E50* pArg2)
{
    void* pLocal1 = pArg2->p10;
    Object_142F73E50_1* pLocal2 = (Object_142F73E50_1*)sub_00000001430AE7A0(pArg2, g_0000000147B7C408);
    Object_142F73E50_2 tLocal3;
    *pLocal2 = *(Object_142F73E50_1*)sub_0000000142F002A0(pLocal1, &tLocal3, 256, 256, 0);
}
