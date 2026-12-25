// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1449BFA50)(void*, void*, void*, void*);
struct Object_1449BFA50;
struct Object_1449BFA50
{
    void* _unk0x00[6];
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_00000001448358E0(void*);   // 0x00000001448358E0
void* sub_000000014494C0C0(void*);   // 0x000000014494C0C0
void* sub_00000001449BD6A0(void*);   // 0x00000001449BD6A0

// 0x00000001449BFA50
void sub_00000001449BFA50(Fn_1449BFA50 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_00000001449BD6A0(pArg2);
    Fn_1449BFA50 pLocal2 = pArg1;
    Object_1449BFA50 tLocal3;
    Object_1449BFA50* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140C8B2D0(pLocal4, sub_00000001448358E0(pArg5));
    void* pLocal6 = sub_000000014494C0C0(pArg4);
    void* pLocal7 = sub_0000000143D95A50(pArg3);
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5);
}
