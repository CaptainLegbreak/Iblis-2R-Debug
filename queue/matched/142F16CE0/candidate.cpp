// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F16CE0;
struct Object_142F16CE0_1;
struct Object_142F16CE0_2;
struct Object_142F16CE0_3;
struct Object_142F16CE0_3
{
    void* _unk0x00[2];
};
struct Object_142F16CE0_2
{
    void* _unk0x00[2];
};
struct Object_142F16CE0_1
{
    void* _unk0x00[2];
};
struct Object_142F16CE0
{
    char _unk0x00[0x11760];
    unsigned char n11760;                   // 0x11760
    char _unk0x11761[0x126D07];
    unsigned char n138468;                  // 0x138468
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142F325E0(void*, void*, int);   // 0x0000000142F325E0
void sub_0000000142FA4730(void*, void*, unsigned char, unsigned char);   // 0x0000000142FA4730

// 0x0000000142F16CE0
void sub_0000000142F16CE0(Object_142F16CE0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (!sub_00000001403975D0(&pArg1->n138468))
    {
        Object_142F16CE0_1 tLocal1;
        sub_0000000142F325E0(&tLocal1, sub_000000014033DC20(&pArg1->n138468), 0);
        void* pLocal2 = &pArg1->n11760;
        Object_142F16CE0_2 tLocal3;
        Object_142F16CE0_2* pLocal4 = &tLocal3;
        sub_0000000142FA4730(pLocal2, sub_00000001410631F0(pLocal4, &tLocal1), nArg2, nArg3);
        sub_0000000141066CA0(&tLocal1);
        return;
    }
    void* pLocal5 = &pArg1->n11760;
    Object_142F16CE0_3 tLocal6;
    Object_142F16CE0_3* pLocal7 = &tLocal6;
    sub_0000000142FA4730(pLocal5, sub_00000001410631B0(pLocal7, nullptr), nArg2, nArg3);
}
