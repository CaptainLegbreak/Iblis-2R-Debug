// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DEF0;
struct Object_14199DEF0
{
    void* _unk0x00[5];
};

void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001419A1680(void*, void*, void*, int, unsigned char);   // 0x00000001419A1680
void* sub_00000001419A2D40(void*, void*, void*);   // 0x00000001419A2D40
void sub_00000001419A3CF0(void*);   // 0x00000001419A3CF0

// 0x000000014199DEF0
void* sub_000000014199DEF0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141974FF0();
    Object_14199DEF0 tLocal2;
    void* pLocal3 = sub_00000001419A2D40(&tLocal2, pArg2, pArg3);
    void* pLocal4;
    sub_00000001419A1680(pLocal1, &pLocal4, pLocal3, 1, 1);
    sub_00000001419A3CF0(&tLocal2);
    sub_00000001403555E0((void**)pArg1, &pLocal4);
    sub_0000000140356950(&pLocal4);
    sub_000000014041C7D0(pArg3);
    return pArg1;
}
