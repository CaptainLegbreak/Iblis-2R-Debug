// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA4590;
struct Object_140EA4590_1;
struct Object_140EA4590_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140EA4590
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140EA4590
void sub_0000000140EA4590(Object_140EA4590* pArg1, Object_140EA4590_1* pArg2)
{
    Object_140EA4590* pLocal1 = pArg1;
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg2->p00, pArg2->p18), 8, 0) == 1)
        sub_0000000140DA0740(pLocal1->p08, 8, 13);
}
