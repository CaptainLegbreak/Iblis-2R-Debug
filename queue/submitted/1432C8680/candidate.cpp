// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C8680;
struct Object_1432C8680_1;
struct Object_1432C8680_2;
struct Object_1432C8680_3;
struct Object_1432C8680_4;
struct Object_1432C8680_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1432C8680_3
{
    void* _unk0x00[4];
};
struct Object_1432C8680_2
{
    void* _unk0x00[3];
};
struct Object_1432C8680
{
    char _unk0x00[0x30];
};
struct Object_1432C8680_1
{
    char _unk0x00[0xD0];
    Object_1432C8680 atD0[1];               // 0xD0
};

bool sub_00000001432CB000(void*, void*);   // 0x00000001432CB000
void* sub_00000001432CB1B0(void*);   // 0x00000001432CB1B0
void* sub_00000001432CCC20(void*, void*);   // 0x00000001432CCC20
void* sub_00000001432CD3B0(void*, void*, void*);   // 0x00000001432CD3B0

// 0x00000001432C8680
void* sub_00000001432C8680(Object_1432C8680_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1432C8680* pLocal1 = &pArg1->atD0[(unsigned long long)(unsigned int)nArg3];
    Object_1432C8680_2 tLocal2;
    sub_00000001432CD3B0(pLocal1, &tLocal2, &pArg2);
    Object_1432C8680_3 tLocal3;
    if (sub_00000001432CB000(&tLocal2, sub_00000001432CCC20(pLocal1, &tLocal3)))
        return &((Object_1432C8680_4*)sub_00000001432CB1B0(&tLocal2))->n08;
    return nullptr;
}
