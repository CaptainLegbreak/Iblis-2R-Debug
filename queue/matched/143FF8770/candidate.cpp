// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF8770;
struct Object_143FF8770
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};

int sub_00000001408DC000(void*);   // 0x00000001408DC000
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143FF8D00(void*);   // 0x0000000143FF8D00
void sub_0000000143FF8E00(void*, float, void*);   // 0x0000000143FF8E00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FF8770
void sub_0000000143FF8770(Object_143FF8770* pArg1, float fArg2)
{
    sub_0000000143FF8D00(pArg1);
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = pLocal1;
    float fLocal3 = fArg2 * (float)sub_00000001408DC000(&pArg1->n1F8);
    float fLocal4 = fLocal3 + (float)sub_00000001408DC000(pArg1) / 2.0f;
    sub_0000000143FF8E00(pArg1, fLocal4, pLocal2);
}
