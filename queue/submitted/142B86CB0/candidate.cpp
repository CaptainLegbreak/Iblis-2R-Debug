// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B86CB0;
struct Object_142B86CB0
{
    char _unk0x00[0x93F4];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x1D148];
    void* ap26540[1];                       // 0x26540
    char _unk0x26548[0x10];
    void* ap26558[1];                       // 0x26558
    char _unk0x26560[0x10];
    void* ap26570[1];                       // 0x26570
};

void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690

// 0x0000000142B86CB0
void sub_0000000142B86CB0(Object_142B86CB0* pArg1, void* pArg2)
{
    sub_0000000142EF6690(pArg2, 13, pArg1->ap26540[(unsigned long long)pArg1->n93F4]);
    sub_0000000142EF6690(pArg2, 3, pArg1->ap26558[(unsigned long long)pArg1->n93F4]);
    sub_0000000142EF5450(pArg2, 15, pArg1->ap26570[(unsigned long long)pArg1->n93F4]);
}
