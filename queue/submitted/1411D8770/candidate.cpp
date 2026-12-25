// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8770;
struct Object_1411D8770_1;
struct Object_1411D8770_1
{
    void* _unk0x00[3];
};
struct Object_1411D8770
{
    char _unk0x00[0xA50];
};

void* sub_000000014105C450(void*);   // 0x000000014105C450
void sub_00000001411C7040(void*, void*);   // 0x00000001411C7040
void* sub_00000001411D11E0(void*);   // 0x00000001411D11E0
void* sub_00000001412A45A0(void*, void*, void*);   // 0x00000001412A45A0
void sub_00000001412C5170(void*);   // 0x00000001412C5170
void* sub_00000001413BC1E0(void*);   // 0x00000001413BC1E0

// 0x00000001411D8770
void* sub_00000001411D8770(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8770* pLocal1 = (Object_1411D8770*)sub_00000001411D11E0(&pArg1);
    Object_1411D8770* pLocal2 = (Object_1411D8770*)sub_00000001411D11E0(&pArg2);
    Object_1411D8770_1 tLocal3;
    sub_00000001412A45A0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C7040(&tLocal3, sub_000000014105C450(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC1E0(&tLocal3);
    sub_00000001412C5170(&tLocal3);
    return pLocal4;
}
