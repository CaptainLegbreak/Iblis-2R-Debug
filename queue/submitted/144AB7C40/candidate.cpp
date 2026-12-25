// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB7C40;
struct Object_144AB7C40_1;
struct Object_144AB7C40_2;
struct Object_144AB7C40_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AB7C40_1
{
    void* _unk0x00[4];
};
struct Object_144AB7C40
{
    void* _unk0x00[3];
};

bool sub_0000000144AB9320(void*, void*);   // 0x0000000144AB9320
void* sub_0000000144AB9790(void*);   // 0x0000000144AB9790
void* sub_0000000144AB98F0(void*);   // 0x0000000144AB98F0
void* sub_0000000144ABADF0(void*, void*);   // 0x0000000144ABADF0
void* sub_0000000144ABB5C0(void*, void*);   // 0x0000000144ABB5C0
void* sub_0000000144ABDB60(void*);   // 0x0000000144ABDB60

// 0x0000000144AB7C40
void* sub_0000000144AB7C40(void* pArg1)
{
    long long nLocal1 = 0;
    Object_144AB7C40 tLocal2;
    sub_0000000144ABADF0(pArg1, &tLocal2);
    Object_144AB7C40_1 tLocal3;
    for (; sub_0000000144AB9320(&tLocal2, sub_0000000144ABB5C0(pArg1, &tLocal3)); sub_0000000144AB98F0(&tLocal2))
    {
        nLocal1 += (long long)sub_0000000144ABDB60(&((Object_144AB7C40_2*)sub_0000000144AB9790(&tLocal2))->n08);
    }
    return (void*)nLocal1;
}
