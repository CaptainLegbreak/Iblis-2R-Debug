// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C4FB40;
struct Object_143C4FB40
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void* sub_0000000143C43DD0();   // 0x0000000143C43DD0
void* sub_0000000143C47D70();   // 0x0000000143C47D70
void* sub_0000000143C4CCB0();   // 0x0000000143C4CCB0

// 0x0000000143C4FB40
void sub_0000000143C4FB40(Object_143C4FB40* pArg1)
{
    pArg1->p40 = sub_0000000143C43DD0();
    pArg1->p48 = sub_0000000143C47D70();
    pArg1->p50 = sub_0000000143C4CCB0();
}
