// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A658C0_1;
struct Object_140A658C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2DynamicPathStrc
{
    int dwPrecisionX;                   // 0x00
    int dwPrecisionY;                   // 0x04
};

void sub_0000000140A66650(void*, void*, void*);   // 0x0000000140A66650
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A658C0
void sub_0000000140A658C0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A658C0_1 tLocal2;
    tLocal2.n00 = (pLocal1->dwPrecisionX & 0xFFFF0000) + 0x8000;
    tLocal2.n04 = (pLocal1->dwPrecisionY & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pLocal1, (void*)*(long long*)&tLocal2, nullptr);
}
