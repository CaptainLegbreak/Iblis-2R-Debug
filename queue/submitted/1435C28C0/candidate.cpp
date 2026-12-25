// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C28C0;
struct Object_1435C28C0_1;
struct Object_1435C28C0_1
{
    char _unk0x00[0x28];
};
struct Object_1435C28C0
{
    char _unk0x00[0x28];
};

void sub_00000001435C12E0(void*, void*, void*, void*, unsigned char);   // 0x00000001435C12E0
void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0

// 0x00000001435C28C0
void sub_00000001435C28C0(Object_1435C28C0* pArg1, Object_1435C28C0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1435C28C0_1 tLocal1;
        tLocal1 = *(Object_1435C28C0_1*)sub_00000001435C1EA0(pArg2);
        *pArg2 = *(Object_1435C28C0*)sub_00000001435C1EA0(pArg1);
        sub_00000001435C12E0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001435C1EA0(&tLocal1), nArg3);
    }
}
