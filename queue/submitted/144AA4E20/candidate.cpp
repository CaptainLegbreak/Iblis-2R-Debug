// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA4E20;
struct Object_144AA4E20_1;
struct Object_144AA4E20_2;
struct Object_144AA4E20_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144AA4E20_1
{
    void* _unk0x00[3];
};
struct Object_144AA4E20
{
    void* _unk0x00[3];
};

bool sub_0000000144AA5850(void*, void*);   // 0x0000000144AA5850
void* sub_0000000144AA5A30(void*);   // 0x0000000144AA5A30
void sub_0000000144AA5C40(void*);   // 0x0000000144AA5C40
void* sub_0000000144AA6260(void*, void*);   // 0x0000000144AA6260
void* sub_0000000144AA6340(void*, void*, void*);   // 0x0000000144AA6340

// 0x0000000144AA4E20
void sub_0000000144AA4E20(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144AA4E20 tLocal2;
    sub_0000000144AA6340(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144AA4E20_1 tLocal4;
    if (sub_0000000144AA5850(&tLocal2, sub_0000000144AA6260(pLocal3, &tLocal4)))
        sub_0000000144AA5C40(&((Object_144AA4E20_2*)sub_0000000144AA5A30(&tLocal2))->n20);
}
