// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E55E0;
struct Object_1430E55E0
{
    char _unk0x00[0xA80];
    void* pA80;                             // 0xA80
};

void sub_00000001430E6460(void*, void*, void*);   // 0x00000001430E6460
void sub_00000001430E6DF0(void*, void*, void*);   // 0x00000001430E6DF0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001430E7A00(void*);   // 0x00000001430E7A00

// 0x00000001430E55E0
void sub_00000001430E55E0(Object_1430E55E0* pArg1, void* pArg2)
{
    if (sub_00000001430E7A00(pArg1))
    {
        sub_00000001430E6460(pArg1, pArg2, pArg1->pA80);
        sub_00000001430E6DF0(pArg1, pArg2, pArg1->pA80);
    }
}
