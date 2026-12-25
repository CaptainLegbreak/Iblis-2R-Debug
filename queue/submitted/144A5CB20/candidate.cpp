// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5CB20;
struct Object_144A5CB20_1;
struct Object_144A5CB20_2;
struct Object_144A5CB20_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_144A5CB20_1
{
    void* _unk0x00[4];
};
struct Object_144A5CB20
{
    void* _unk0x00[3];
};

void* sub_0000000144A597C0(void*);   // 0x0000000144A597C0
bool sub_0000000144A5AE40(void*, void*);   // 0x0000000144A5AE40
void* sub_0000000144A5B2E0(void*);   // 0x0000000144A5B2E0
void* sub_0000000144A5B4E0(void*);   // 0x0000000144A5B4E0
void* sub_0000000144A5DE20(void*, void*);   // 0x0000000144A5DE20
void* sub_0000000144A5E6E0(void*, void*);   // 0x0000000144A5E6E0

// 0x0000000144A5CB20
void* sub_0000000144A5CB20(void* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_144A5CB20 tLocal3;
    sub_0000000144A5DE20(pLocal2, &tLocal3);
    Object_144A5CB20_1 tLocal4;
    void* pLocal5;
    for (; sub_0000000144A5AE40(&tLocal3, sub_0000000144A5E6E0(pLocal5 = pArg1, &tLocal4)); sub_0000000144A5B4E0(&tLocal3))
    {
        nLocal1 += (long long)sub_0000000144A597C0(((Object_144A5CB20_2*)sub_0000000144A5B2E0(&tLocal3))->p48);
    }
    return (void*)nLocal1;
}
