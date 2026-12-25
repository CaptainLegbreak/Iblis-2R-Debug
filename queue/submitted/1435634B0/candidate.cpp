// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435634B0;
struct Object_1435634B0_1;
struct Object_1435634B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};
struct Object_1435634B0
{
    void* _unk0x00[2];
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_0000000143566760(void*);   // 0x0000000143566760
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143566830(void*);   // 0x0000000143566830
void sub_0000000143566B10(void*);   // 0x0000000143566B10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435634B0
void sub_00000001435634B0(Object_1435634B0_1* pArg1)
{
    Object_1435634B0 tLocal1;
    sub_00000001414BFE70(&tLocal1, &pArg1->n08);
    sub_0000000143566760(&pArg1->n18);
    sub_0000000143566830(&pArg1->n48);
    sub_0000000143566B10(&pArg1->n10);
    sub_00000001414C3850(&tLocal1);
}
