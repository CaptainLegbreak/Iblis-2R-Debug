// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA7C70;
struct Object_144AA7C70_1;
struct Object_144AA7C70_2;
struct Object_144AA7C70_3;
struct Object_144AA7C70_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AA7C70_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_144AA7C70_1
{
    void* _unk0x00[4];
};
struct Object_144AA7C70
{
    void* _unk0x00[3];
};

bool sub_0000000144AA9D20(void*, void*);   // 0x0000000144AA9D20
void* sub_0000000144AAA0E0(void*);   // 0x0000000144AAA0E0
void* sub_0000000144AAA110(void*);   // 0x0000000144AAA110
void* sub_0000000144AABFB0(void*, void*);   // 0x0000000144AABFB0
void* sub_0000000144AACC50(void*, void*, void*);   // 0x0000000144AACC50

// 0x0000000144AA7C70
void* sub_0000000144AA7C70(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144AA7C70 tLocal2;
    sub_0000000144AACC50(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = pArg1;
    Object_144AA7C70_1 tLocal4;
    return sub_0000000144AA9D20(&tLocal2, sub_0000000144AABFB0(pLocal3, &tLocal4)) ? &((Object_144AA7C70_2*)sub_0000000144AAA110(&((Object_144AA7C70_3*)sub_0000000144AAA0E0(&tLocal2))->n08))->n40 : nullptr;
}
