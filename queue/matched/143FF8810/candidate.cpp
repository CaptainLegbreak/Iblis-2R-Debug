// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF8810;
struct Object_143FF8810
{
    char _unk0x00[0xC4];
    float fC4;                              // 0xC4
    char _unk0xC8[0x1C0];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    float f28C;                             // 0x28C
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143FF8D00(void*);   // 0x0000000143FF8D00
void sub_0000000143FF8E00(void*, float, void*);   // 0x0000000143FF8E00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FF8810
void sub_0000000143FF8810(Object_143FF8810* pArg1)
{
    sub_0000000143FF8D00(pArg1);
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_0000000143FF8E00(pArg1, 0.0f, pLocal1);
    pArg1->f28C = pArg1->fC4;
    pArg1->n288 = 0;
}
