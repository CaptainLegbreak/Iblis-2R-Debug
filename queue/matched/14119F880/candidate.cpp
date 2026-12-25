// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14119F880;
struct Object_1412AA380;
struct Object_14119F880
{
    void* _unk0x00[5];
};
struct Object_1412AA380
{
    void* _unk0x00[5];
};

void* sub_00000001412AA250(void*, void*);   // 0x00000001412AA250
void* sub_00000001412AA2E0(void*, void*, void*, void*);   // 0x00000001412AA2E0
void* sub_00000001412AA380(Object_1412AA380*);   // 0x00000001412AA380

// 0x000000014119F880
void* sub_000000014119F880(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1412AA380 tLocal1;
    Object_14119F880 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 ? sub_00000001412AA2E0(&tLocal2, pArg3, pArg4, pArg5) : sub_00000001412AA380(&tLocal1);
    sub_00000001412AA250(pArg2, pLocal3);
    return pArg2;
}
