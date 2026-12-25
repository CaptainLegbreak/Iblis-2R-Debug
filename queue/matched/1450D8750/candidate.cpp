// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D8750;
struct Object_1450D8750
{
    void* _unk0x00[2];
};

void* sub_00000001450D8710(void*);   // 0x00000001450D8710
void* sub_00000001450E8390(void*);   // 0x00000001450E8390

// 0x00000001450D8750
void* sub_00000001450D8750(Object_1450D8750* pArg1)
{
    Object_1450D8750 tLocal1;
    tLocal1 = *pArg1;
    return sub_00000001450D8710(sub_00000001450E8390(&tLocal1));
}
