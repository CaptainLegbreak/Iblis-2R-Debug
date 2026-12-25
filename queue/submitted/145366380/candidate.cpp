// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145366380;
struct Object_145366380_1;
struct Object_145366380_1
{
    char _unk0x00[0x20];
    Object_145366380* p20;                  // 0x20
    Object_145366380* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_145366380
{
    char _unk0x00[0x2];
};

void sub_000000014376E2A0(void*, void*);   // 0x000000014376E2A0
void* sub_00000001451FF8A0(void*);   // 0x00000001451FF8A0

// 0x0000000145366380
void sub_0000000145366380(void* pArg1)
{
    unsigned long long nLocal1 = ((Object_145366380_1*)pArg1)->p28 - ((Object_145366380_1*)pArg1)->p20;
    if (nLocal1 > (unsigned long long)sub_00000001451FF8A0(&((Object_145366380_1*)pArg1)->n38))
        sub_000000014376E2A0(&((Object_145366380_1*)pArg1)->n38, (void*)nLocal1);
}
