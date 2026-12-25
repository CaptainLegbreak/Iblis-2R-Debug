// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B86D80;
struct Object_142B86D80
{
    char _unk0x00[0x8E34];
    unsigned int n8E34;                     // 0x8E34
    char _unk0x8E38[0x260A8];
    void* ap2EEE0[1];                       // 0x2EEE0
    char _unk0x2EEE8[0x20];
    void* ap2EF08[1];                       // 0x2EF08
    char _unk0x2EF10[0x20];
    void* ap2EF30[1];                       // 0x2EF30
};

void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690

// 0x0000000142B86D80
void sub_0000000142B86D80(Object_142B86D80* pArg1, void* pArg2)
{
    sub_0000000142EF6690(pArg2, 15, pArg1->ap2EEE0[(unsigned long long)pArg1->n8E34]);
    sub_0000000142EF6690(pArg2, 4, pArg1->ap2EF08[(unsigned long long)pArg1->n8E34]);
    sub_0000000142EF5450(pArg2, 14, pArg1->ap2EF30[(unsigned long long)pArg1->n8E34]);
}
