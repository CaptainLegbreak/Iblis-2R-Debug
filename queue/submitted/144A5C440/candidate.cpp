// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5C440;
struct Object_144A5C440_1;
struct Object_144A5C440_2;
struct Object_144A5C440_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_144A5C440_1
{
    void* _unk0x00[4];
};
struct Object_144A5C440
{
    void* _unk0x00[3];
};

bool sub_0000000144A5AE40(void*, void*);   // 0x0000000144A5AE40
void* sub_0000000144A5B370(void*);   // 0x0000000144A5B370
void* sub_0000000144A5E670(void*, void*);   // 0x0000000144A5E670
void* sub_0000000144A5F120(void*, void*, void*);   // 0x0000000144A5F120

// 0x0000000144A5C440
void* sub_0000000144A5C440(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A5C440 tLocal2;
    sub_0000000144A5F120(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A5C440_1 tLocal4;
    return sub_0000000144A5AE40(&tLocal2, sub_0000000144A5E670(pLocal3, &tLocal4)) ? ((Object_144A5C440_2*)sub_0000000144A5B370(&tLocal2))->p48 : nullptr;
}
