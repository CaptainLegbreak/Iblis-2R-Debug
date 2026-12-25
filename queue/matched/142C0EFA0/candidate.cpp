// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0EFA0;
struct Object_142CA1800;
struct Object_142CA1800_1;
#pragma pack(push, 1)
struct Object_142C0EFA0
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_142CA1800
{
    char _unk0x00[0x14];
};

void* sub_0000000142C0E000(void*, void*, void*, void*, unsigned char);   // 0x0000000142C0E000
void* sub_0000000142C0ECA0(void*);   // 0x0000000142C0ECA0
void* sub_0000000142CA1800(Object_142CA1800*, Object_142CA1800_1*);   // 0x0000000142CA1800

// 0x0000000142C0EFA0
void sub_0000000142C0EFA0(Object_142CA1800* pArg1, Object_142CA1800* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_142C0EFA0 tLocal1;
        tLocal1 = *(Object_142C0EFA0*)sub_0000000142C0ECA0(pArg2);
        sub_0000000142CA1800(pArg2, (Object_142CA1800_1*)sub_0000000142C0ECA0(pArg1));
        sub_0000000142C0E000(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000142C0ECA0(&tLocal1), nArg3);
    }
}
