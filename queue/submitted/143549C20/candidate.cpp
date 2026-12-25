// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549C20;
struct Object_143549C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_0000000143531030(void*);   // 0x0000000143531030
bool sub_00000001435315B0(void*);   // 0x00000001435315B0
void* sub_0000000143531870(void*);   // 0x0000000143531870
void* sub_0000000143532F20(void*, void*);   // 0x0000000143532F20
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014354A000(void*, void*);   // 0x000000014354A000
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143549C20
void sub_0000000143549C20(Object_143549C20* pArg1, void* pArg2)
{
    if (!sub_00000001435315B0(pArg2))
    {
        sub_0000000143531030(pArg2);
        return;
    }
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n08);
    void* pLocal2;
    sub_000000014354A000(&pArg1->n18, sub_0000000143532F20(sub_0000000143531870(pArg2), &pLocal2));
    sub_00000001414C3850(&pLocal1);
    sub_0000000143531030(pArg2);
}
