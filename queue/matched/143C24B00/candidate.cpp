// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C24B00;
struct Object_143C24B00
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000143C12710();   // 0x0000000143C12710
void* sub_0000000143C25C60();   // 0x0000000143C25C60

// 0x0000000143C24B00
void sub_0000000143C24B00(Object_143C24B00* pArg1)
{
    pArg1->p28 = sub_0000000143C25C60();
    pArg1->p30 = sub_0000000143C12710();
}
