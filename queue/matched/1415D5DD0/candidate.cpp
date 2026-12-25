// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D5DD0;
struct Object_1415D5DD0_1;
struct Object_1415D5DD0_1
{
    void* _unk0x00[2];
};
struct Object_1415D5DD0
{
    char _unk0x00[0x10];
};

void sub_00000001415D5840(void*, void*, void*, void*, void*);   // 0x00000001415D5840
void* sub_00000001415D5CF0(void*);   // 0x00000001415D5CF0

// 0x00000001415D5DD0
void sub_00000001415D5DD0(Object_1415D5DD0* pArg1, Object_1415D5DD0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1415D5DD0_1 tLocal1;
        tLocal1 = *(Object_1415D5DD0_1*)sub_00000001415D5CF0(pArg2);
        *pArg2 = *(Object_1415D5DD0*)sub_00000001415D5CF0(pArg1);
        sub_00000001415D5840(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001415D5CF0(&tLocal1), pArg3);
    }
}
