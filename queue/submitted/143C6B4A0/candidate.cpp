// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C71790;
struct Object_1447F4470;
struct Object_143C6B4A0;
struct Object_143C6B4A0_1;
struct Object_143C6B4A0_2;
struct Object_143C6B4A0_3;
struct Object_143C6B4A0
{
    char _unk0x00[0x70C8];
    void* p70C8;                        // 0x70C8
};
struct Object_143C6B4A0_1
{
    void* _unk0x00[3];
};
struct Object_143C6B4A0_2
{
    long long _unk0x00[5];
};
struct Object_143C6B4A0_3
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_00000001485998BF[];   // 0x00000001485998BF
extern char g_000000014859992B[];   // 0x000000014859992B
extern char g_000000014859992F[];   // 0x000000014859992F
void sub_0000000143C71790(Object_143C71790*, int, void*, void*);   // 0x0000000143C71790
void sub_0000000143C74080(void*, void*);   // 0x0000000143C74080
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void* sub_0000000143C770B0(void*, void*, void*, void*, void*, void*);   // 0x0000000143C770B0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void sub_0000000143DA0680();   // 0x0000000143DA0680
void sub_0000000143DA39D0();   // 0x0000000143DA39D0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470

// 0x0000000143C6B4A0
void sub_0000000143C6B4A0(Object_143C6B4A0* pArg1)
{
    if (pArg1->p70C8)
    {
        void* pLocal1 = sub_0000000143C754F0(pArg1->p70C8);
        Object_143C6B4A0_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143C71790;
        Object_143C6B4A0_2 tLocal6;
        sub_0000000143C74080(&tLocal6, sub_0000000143C770B0(pLocal2, &pLocal5, &pLocal4, g_00000001485998BF, g_000000014859992B, g_000000014859992F));
        Object_143C6B4A0_3 tLocal7;
        sub_00000001447F4470((Object_1447F4470*)pLocal1, &tLocal7, &tLocal6);
        ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143C7BDF0(&tLocal6);
    }
    sub_0000000143DA39D0();
    sub_0000000143DA0680();
}
