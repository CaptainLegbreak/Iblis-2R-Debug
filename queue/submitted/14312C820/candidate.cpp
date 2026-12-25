// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C0550_Arg11;
struct Object_14312C820;
struct Object_14312C820_1;
struct Object_14312C820_2;
struct Object_14312C820_3;
struct Object_14312C820_4;
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_14312C820_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14312C820_3
{
    void* _unk0x00[5];
};
struct Object_14312C820_2
{
    char _unk0x00[0x10];
};
struct Object_14312C820_1
{
    char _unk0x00[0x8];
    Object_14312C820* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_14312C820
{
    char _unk0x00[0x18];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550

// 0x000000014312C820
void sub_000000014312C820(Object_14312C820_1* pArg1, Object_14312C820_4* pArg2)
{
    void* pLocal1 = sub_0000000142E76E50(&pArg1->p08[0]);
    void* pLocal2 = nullptr;
    Object_14312C820_2 tLocal3 = {};
    void* pLocal4 = &pArg1->n10;
    Object_14312C820_3 tLocal5;
    Object_14312C820_3* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000142C86A90(pLocal6, nullptr);
    int nLocal8 = sub_0000000141023070(4, 1);
    void* pLocal9 = pArg2->p10;
    sub_00000001430C0550(pLocal4, pLocal9, pLocal1, nLocal8, 1, 23, &pLocal2, (void*)"PrimitiveID", 2, pLocal7, *(Object_1430C0550_Arg11*)(&tLocal3), 1, 0);
}
