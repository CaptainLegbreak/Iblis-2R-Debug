// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F9110;
struct Object_1432F9110_1;
struct Object_1432F9110_1
{
    char _unk0x00[0x510];
    int n510;                               // 0x510
};
struct Object_1432F9110
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[11];
};

void sub_00000001432F9240(void*, unsigned char, int, void*, void*);   // 0x00000001432F9240
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143321080(void*);   // 0x0000000143321080
void sub_0000000143322DB0(void*);   // 0x0000000143322DB0

// 0x00000001432F9110
void sub_00000001432F9110(Object_1432F9110_1* pArg1, int nArg2, void* pArg3)
{
    Object_1432F9110 tLocal1;
    sub_0000000143321080(&tLocal1);
    int nLocal2 = pArg1->n510 + 1;
    pArg1->n510 = nLocal2;
    tLocal1.n00 = nLocal2;
    sub_00000001432F9240(pArg1, 3, nArg2, pArg3, &tLocal1);
    sub_0000000143322DB0(&tLocal1);
}
