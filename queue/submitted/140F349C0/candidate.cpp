// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F349C0;
struct Object_140F349C0_1;
struct Object_140F349C0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F349C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140F349C0
void sub_0000000140F349C0(Object_140F349C0* pArg1, Object_140F349C0_1* pArg2)
{
    Object_140F349C0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 16, 0) == 1)
        sub_0000000140DA0740(pLocal1->p08, 16, 13);
}
