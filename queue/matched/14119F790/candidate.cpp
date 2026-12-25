// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14119F790;
struct Object_14119F790_1;
struct Object_14119F790_1
{
    void* _unk0x00[5];
};
struct Object_14119F790
{
    void* _unk0x00[5];
};

void* sub_00000001412AB110(void*, void*);   // 0x00000001412AB110
void* sub_00000001412AB1A0(void*, void*, void*, void*, void*);   // 0x00000001412AB1A0
void* sub_00000001412AB270(void*);   // 0x00000001412AB270

// 0x000000014119F790
void* sub_000000014119F790(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14119F790 tLocal1;
    Object_14119F790_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 ? sub_00000001412AB1A0(&tLocal2, pArg3, pArg4, pArg5, pArg6) : sub_00000001412AB270(&tLocal1);
    sub_00000001412AB110(pArg2, pLocal3);
    return pArg2;
}
