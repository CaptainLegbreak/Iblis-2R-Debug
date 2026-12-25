// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5CA60;
struct Object_144A5CA60_1;
struct Object_144A5CA60_2;
struct Object_144A5CA60_2
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_144A5CA60_1
{
    void* _unk0x00[4];
};
struct Object_144A5CA60
{
    void* _unk0x00[3];
};

void* sub_0000000144A597C0(void*);   // 0x0000000144A597C0
bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5B2B0(void*);   // 0x0000000144A5B2B0
void* sub_0000000144A5B430(void*);   // 0x0000000144A5B430
void* sub_0000000144A5DC20(void*, void*);   // 0x0000000144A5DC20
void* sub_0000000144A5E600(void*, void*);   // 0x0000000144A5E600

// 0x0000000144A5CA60
void* sub_0000000144A5CA60(void* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_144A5CA60 tLocal3;
    sub_0000000144A5DC20(pLocal2, &tLocal3);
    Object_144A5CA60_1 tLocal4;
    void* pLocal5;
    for (; sub_0000000144A5ADF0(&tLocal3, sub_0000000144A5E600(pLocal5 = pArg1, &tLocal4)); sub_0000000144A5B430(&tLocal3))
    {
        nLocal1 += (long long)sub_0000000144A597C0(((Object_144A5CA60_2*)sub_0000000144A5B2B0(&tLocal3))->p40);
    }
    return (void*)nLocal1;
}
