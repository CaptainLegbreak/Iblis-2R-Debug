// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145158B70;
struct Object_145158B70_1;
struct Object_145158B70_2;
struct Object_145158B70_3;
struct Object_145158B70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_145158B70_2
{
    void* _unk0x00[4];
};
struct Object_145158B70_1
{
    void* _unk0x00[3];
};
struct Object_145158B70
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_00000001451595D0(void*);   // 0x00000001451595D0
void* sub_000000014515E070(void*, void*);   // 0x000000014515E070
void* sub_000000014515E300(void*, void*);   // 0x000000014515E300

// 0x0000000145158B70
void sub_0000000145158B70(void* pArg1, void* pArg2, Object_145158B70* pArg3)
{
    void* pLocal1 = &pArg3->nD8;
    Object_145158B70_1 tLocal2;
    sub_000000014047D7D0(pLocal1, &tLocal2);
    Object_145158B70_2 tLocal3;
    sub_000000014047E220(pLocal1, &tLocal3);
    for (; sub_00000001404777B0(&tLocal2, &tLocal3); sub_00000001404782D0(&tLocal2))
    {
        Object_145158B70_3* pLocal4 = (Object_145158B70_3*)sub_0000000140477C90(&tLocal2);
        void* pLocal5 = sub_00000001451595D0(pArg2);
        sub_000000014515E070(pLocal5, &pLocal4->n00);
        sub_000000014515E300(pLocal5, &pLocal4->n28);
    }
}
