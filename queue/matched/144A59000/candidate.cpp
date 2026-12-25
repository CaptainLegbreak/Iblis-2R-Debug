// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A59000;
struct Object_144A59000_1;
struct Object_144A59000_2;
struct Object_144A59000_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_144A59000_1
{
    void* _unk0x00[4];
};
struct Object_144A59000
{
    void* _unk0x00[3];
};

bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_000000014485EF30(void*, void*);   // 0x000000014485EF30
void* sub_0000000144A5B310(void*);   // 0x0000000144A5B310
void* sub_0000000144A5F540(void*, void*, void*);   // 0x0000000144A5F540

// 0x0000000144A59000
void* sub_0000000144A59000(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A59000 tLocal2;
    sub_0000000144A5F540(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A59000_1 tLocal4;
    return sub_0000000144854FC0(&tLocal2, sub_000000014485EF30(pLocal3, &tLocal4)) ? ((Object_144A59000_2*)sub_0000000144A5B310(&tLocal2))->p30 : nullptr;
}
