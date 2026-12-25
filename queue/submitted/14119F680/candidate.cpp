// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14119F680;
struct Object_14119F680_1;
struct Object_1412AAFD0;
struct Object_14119F680_1
{
    void* _unk0x00[6];
};
struct Object_14119F680
{
    void* _unk0x00[6];
};

void* sub_00000001412AAF40(void*, void*);   // 0x00000001412AAF40
void* sub_00000001412AAFD0(Object_1412AAFD0*, void*, void*, void*, void*, void*);   // 0x00000001412AAFD0
void* sub_00000001412AB0C0(void*);   // 0x00000001412AB0C0

// 0x000000014119F680
void* sub_000000014119F680(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_14119F680 tLocal1;
    Object_14119F680_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 && pArg7 ? sub_00000001412AAFD0((Object_1412AAFD0*)(&tLocal2), pArg3, pArg4, pArg5, pArg6, pArg7) : sub_00000001412AB0C0(&tLocal1);
    sub_00000001412AAF40(pArg2, pLocal3);
    return pArg2;
}
