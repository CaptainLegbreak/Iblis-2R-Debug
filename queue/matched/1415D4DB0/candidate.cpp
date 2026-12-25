// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D4DB0;
struct Object_1415D4DB0_1;
struct Object_1415D4DB0_1
{
    void* _unk0x00[2];
};
struct Object_1415D4DB0
{
    char _unk0x00[0x10];
};

bool sub_00000001415D4170(void*, void*, void*);   // 0x00000001415D4170
void* sub_00000001415D5CF0(void*);   // 0x00000001415D5CF0

// 0x00000001415D4DB0
void sub_00000001415D4DB0(Object_1415D4DB0* pArg1, Object_1415D4DB0* pArg2, void* pArg3)
{
    Object_1415D4DB0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1415D4DB0* pLocal2 = pLocal1;
        Object_1415D4DB0_1 tLocal3;
        tLocal3 = *(Object_1415D4DB0_1*)sub_00000001415D5CF0(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001415D4170(pArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *pLocal2 = *(Object_1415D4DB0*)sub_00000001415D5CF0((char*)pLocal2 - 16);
            --pLocal2;
        }
        *pLocal2 = *(Object_1415D4DB0*)sub_00000001415D5CF0(&tLocal3);
    }
}
