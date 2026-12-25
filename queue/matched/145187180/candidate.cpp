// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145187180;
struct Object_145187180_1;
struct Object_145187180_2;
struct Object_145187180_3;
struct Object_145187180_4;
struct Object_145187180_5;
struct Object_145187180_6;
struct Object_145187180_7;
struct Object_145187180_7
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145187180_6
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145187180_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145187180_4
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145187180_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145187180_2
{
    void* _unk0x00[4];
};
struct Object_145187180_1
{
    void* _unk0x00[3];
};
struct Object_145187180
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_000000014515C850(void*, void*);   // 0x000000014515C850
int sub_000000014518C9E0(void*, void*, void*, int, int);   // 0x000000014518C9E0
void* sub_0000000145190CE0(void*, void*);   // 0x0000000145190CE0
bool sub_00000001451948B0(void*, void*);   // 0x00000001451948B0
void* sub_0000000145195490(void*);   // 0x0000000145195490
void* sub_00000001451955D0(void*);   // 0x00000001451955D0
void* sub_0000000145195990(void*);   // 0x0000000145195990
void* sub_000000014519CCA0(void*, void*);   // 0x000000014519CCA0
void* sub_000000014519DFF0(void*, void*);   // 0x000000014519DFF0
bool sub_00000001452F6260(void*);   // 0x00000001452F6260

// 0x0000000145187180
void* sub_0000000145187180(Object_145187180* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->nD0;
    Object_145187180_1 tLocal2;
    sub_000000014519CCA0(pLocal1, &tLocal2);
    Object_145187180_2 tLocal3;
    sub_000000014519DFF0(pLocal1, &tLocal3);
    for (; sub_00000001451948B0(&tLocal2, &tLocal3); sub_0000000145195990(&tLocal2))
    {
        Object_145187180_3* pLocal4 = (Object_145187180_3*)sub_00000001451955D0(&tLocal2);
        void* pLocal5 = &pLocal4->n08;
        if (!sub_00000001452F6260(&((Object_145187180_4*)sub_0000000145195490(pLocal5))->n50) && sub_000000014034CF20(sub_0000000145195490(pLocal5), pArg3))
        {
            sub_0000000145190CE0(pArg2, &((Object_145187180_5*)sub_0000000145195490(pLocal5))->n28);
            return pArg2;
        }
        void* pLocal6 = &((Object_145187180_6*)sub_0000000145195490(pLocal5))->n50;
        int nLocal7 = sub_000000014518C9E0(pLocal6, pArg3, pArg4, 0, 0);
        if (nLocal7 > 0)
        {
            sub_000000014515C850(pArg4, sub_00000001403B7FC0(pArg4));
            sub_0000000145190CE0(pArg2, &((Object_145187180_7*)sub_0000000145195490(pLocal5))->n28);
            return pArg2;
        }
    }
    sub_0000000145190CE0(pArg2, &pArg1->nA8);
    return pArg2;
}
