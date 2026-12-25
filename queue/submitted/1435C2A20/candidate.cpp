// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C2A20;
struct Object_1435C2A20_1;
struct Object_1435C2A20_2;
struct Object_1435C2A20_2
{
    void* _unk0x00[2];
};
struct Object_1435C2A20_1
{
    void* _unk0x00[2];
};
struct Object_1435C2A20
{
    char _unk0x00[0x10];
};

void sub_00000001435C14A0(void*, void*, void*, void*, void*);   // 0x00000001435C14A0
void* sub_00000001435C1EB0(void*);   // 0x00000001435C1EB0

// 0x00000001435C2A20
void sub_00000001435C2A20(Object_1435C2A20* pArg1, Object_1435C2A20* pArg2, Object_1435C2A20_2* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1435C2A20_1 tLocal1;
        tLocal1 = *(Object_1435C2A20_1*)sub_00000001435C1EB0(pArg2);
        *pArg2 = *(Object_1435C2A20*)sub_00000001435C1EB0(pArg1);
        Object_1435C2A20_2 tLocal2;
        tLocal2 = *pArg3;
        sub_00000001435C14A0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001435C1EB0(&tLocal1), &tLocal2);
    }
}
