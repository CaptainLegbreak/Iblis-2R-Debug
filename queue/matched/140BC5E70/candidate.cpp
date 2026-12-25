// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC5E70;
struct Object_140BC5E70_1;
struct Object_140BC5E70_2;
struct Object_140BC5E70_3;
struct Object_140BC84A0_Arg4;
struct Object_140BC84A0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140BC5E70_3
{
    void* _unk0x00[2];
};
struct Object_140BC5E70_2
{
    void* _unk0x00[2];
};
struct Object_140BC5E70_1
{
    void* _unk0x00[2];
};
struct Object_140BC5E70
{
    void* _unk0x00[3];
};

extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
void* sub_0000000140911E50(void*, void*, int);   // 0x0000000140911E50
void sub_000000014091E4D0(void*);   // 0x000000014091E4D0
void* sub_0000000140BC84A0(void*, void*, void*, Object_140BC84A0_Arg4);   // 0x0000000140BC84A0
void* sub_0000000140BC8810(void*, void*, void*);   // 0x0000000140BC8810
void* sub_0000000140BC98D0(void*);   // 0x0000000140BC98D0
void* sub_0000000140BC99E0(void*);   // 0x0000000140BC99E0

// 0x0000000140BC5E70
void sub_0000000140BC5E70(void* pArg1, void* pArg2)
{
    if (g_0000000149E9F2B8 == 0)
        return;
    Object_140BC5E70 tLocal1;
    sub_0000000140911E50(&tLocal1, pArg2, 2);
    Object_140BC5E70_1 tLocal2;
    Object_140BC5E70_2 tLocal3;
    tLocal3 = *(Object_140BC5E70_2*)sub_0000000140BC8810(&tLocal2, &pArg1, &pArg2);
    Object_140BC5E70_2 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140BC99E0(&tLocal1);
    void* pLocal6 = sub_0000000140BC98D0(&tLocal1);
    Object_140BC5E70_3 tLocal7;
    sub_0000000140BC84A0(&tLocal7, pLocal6, pLocal5, *(Object_140BC84A0_Arg4*)(&tLocal4));
    sub_000000014091E4D0(&tLocal1);
}
