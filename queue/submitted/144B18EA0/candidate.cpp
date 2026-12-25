// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B18EA0;
struct Object_144B18EA0_1;
struct Object_144B18EA0_2;
struct Object_144B18EA0_3;
struct Object_144B18EA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B18EA0_2
{
    void* _unk0x00[4];
};
struct Object_144B18EA0_1
{
    void* _unk0x00[3];
};
struct Object_144B18EA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_0000000144AD29F0(void*, void*);   // 0x0000000144AD29F0
void* sub_0000000144AD2E90(void*);   // 0x0000000144AD2E90
void* sub_0000000144AD9840(void*, void*);   // 0x0000000144AD9840
void* sub_0000000144B19100(void*, void*, void*);   // 0x0000000144B19100

// 0x0000000144B18EA0
void* sub_0000000144B18EA0(Object_144B18EA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n30;
    Object_144B18EA0_1 tLocal2;
    sub_0000000144B19100(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n30;
    Object_144B18EA0_2 tLocal4;
    return sub_0000000144AD29F0(&tLocal2, sub_0000000144AD9840(pLocal3, &tLocal4)) ? &((Object_144B18EA0_3*)sub_0000000144AD2E90(&tLocal2))->n08 : nullptr;
}
