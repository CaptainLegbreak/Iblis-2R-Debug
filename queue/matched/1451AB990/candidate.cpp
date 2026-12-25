// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AB990;
struct Object_1451AB990_1;
struct Object_1451AB990_2;
struct Object_1451AB990_2
{
    void* _unk0x00[3];
};
struct Object_1451AB990_1
{
    void* _unk0x00[2];
};
struct Object_1451AB990
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

bool sub_0000000145013890(void*, void*);   // 0x0000000145013890
void sub_0000000145018BB0(void*, void*);   // 0x0000000145018BB0
void* sub_000000014512D910(void*);   // 0x000000014512D910
void* sub_00000001451AA090(void*, void*);   // 0x00000001451AA090
void* sub_00000001451AA2D0(void*, void*);   // 0x00000001451AA2D0
void* sub_00000001451AA5A0(void*);   // 0x00000001451AA5A0
void* sub_00000001451AA710(void*);   // 0x00000001451AA710
void* sub_00000001451ACA70(void*);   // 0x00000001451ACA70
void* sub_00000001451AEA20(void*, void*);   // 0x00000001451AEA20
void* sub_00000001451AED50(void*, void*);   // 0x00000001451AED50

// 0x00000001451AB990
void* sub_00000001451AB990(Object_1451AB990* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451ACA70(pArg1);
    Object_1451AB990_1 tLocal2;
    sub_00000001451AEA20(pLocal1, &tLocal2);
    Object_1451AB990_2 tLocal3;
    sub_00000001451AED50(pLocal1, &tLocal3);
    for (; sub_0000000145013890(&tLocal2, &tLocal3); sub_00000001451AA710(&tLocal2))
    {
        void* pLocal4 = sub_00000001451AA5A0(&tLocal2);
        sub_0000000145018BB0(pArg3, sub_000000014512D910(pLocal4));
    }
    void* pLocal5 = &pArg1->nA8;
    return sub_00000001451AA090(sub_00000001451AA2D0(pLocal5, &pArg2), pArg3);
}
