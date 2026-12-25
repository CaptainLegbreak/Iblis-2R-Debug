// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AF8C00;
struct Object_142AF8C00_1;
struct Object_142AF8C00_1
{
    void* _unk0x00[4];
};
struct Object_142AF8C00
{
    char _unk0x00[0x20];
};

void* sub_0000000142AF86D0(void*, void*, void*, void*, unsigned char);   // 0x0000000142AF86D0
void* sub_0000000142AF8BA0(void*);   // 0x0000000142AF8BA0
void* sub_0000000142AFFE20(void*, void*);   // 0x0000000142AFFE20
void sub_0000000142B005E0(void*);   // 0x0000000142B005E0
void* sub_0000000142B008A0(void*, void*);   // 0x0000000142B008A0

// 0x0000000142AF8C00
void sub_0000000142AF8C00(Object_142AF8C00* pArg1, Object_142AF8C00* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_142AF8C00_1 tLocal1;
        sub_0000000142AFFE20(&tLocal1, sub_0000000142AF8BA0(pArg2));
        sub_0000000142B008A0(pArg2, sub_0000000142AF8BA0(pArg1));
        sub_0000000142AF86D0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000142AF8BA0(&tLocal1), nArg3);
        sub_0000000142B005E0(&tLocal1);
    }
}
