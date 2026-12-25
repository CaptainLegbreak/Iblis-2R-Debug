// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140336920;
struct Object_140336920_1;
struct Object_140337C60_Arg2;
struct Object_140337C60_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140336920_1
{
    void* _unk0x00[2];
};
struct Object_140336920
{
    void* _unk0x00[6];
};

void* sub_0000000140337C60(void*, Object_140337C60_Arg2);   // 0x0000000140337C60
void* sub_0000000140339290(void*, void*, void*);   // 0x0000000140339290
void sub_00000001419694D0(int, void*);   // 0x00000001419694D0

// 0x0000000140336920
void sub_0000000140336920(void* pArg1, void* pArg2)
{
    Object_140336920 tLocal1;
    Object_140336920* pLocal2 = &tLocal1;
    Object_140336920_1 tLocal3;
    sub_00000001419694D0(4, sub_0000000140337C60(pLocal2, *(Object_140337C60_Arg2*)sub_0000000140339290(&tLocal3, pArg2, pArg1)));
}
