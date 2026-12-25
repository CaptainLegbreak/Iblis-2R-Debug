// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBAA90;
struct Object_140DBAA90_1;
struct Object_140DBAA90_2;
struct Object_140DBAA90_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DBAA90_1
{
    void* _unk0x00[2];
};
struct Object_140DBAA90
{
    void* _unk0x00[2];
};

bool sub_0000000140DC06B0(void*, void*, void*);   // 0x0000000140DC06B0
void* sub_0000000140DC2B70(void*, void*, void*);   // 0x0000000140DC2B70
void* sub_0000000140DC5190(void*);   // 0x0000000140DC5190
void* sub_0000000140DC5230(void*);   // 0x0000000140DC5230

// 0x0000000140DBAA90
unsigned char sub_0000000140DBAA90(void* pArg1, void* pArg2, void* pArg3, Object_140DBAA90_2* pArg4)
{
    Object_140DBAA90 tLocal1;
    Object_140DBAA90_1 tLocal2;
    tLocal2 = *(Object_140DBAA90_1*)sub_0000000140DC2B70(&tLocal1, &pArg1, &pArg2);
    Object_140DBAA90_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000140DC5230(&pArg4->n18);
    void* pLocal5 = sub_0000000140DC5190(&pArg4->n18);
    Object_140DBAA90_1 tLocal6;
    tLocal6 = tLocal3;
    if (sub_0000000140DC06B0(pLocal5, pLocal4, &tLocal6))
        return 0;
    return 1;
}
