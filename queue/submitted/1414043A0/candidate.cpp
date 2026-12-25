// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414043A0;
struct Object_1414043A0_1;
struct Object_1414043A0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414043A0
{
    void* _unk0x00[6];
};

void* sub_0000000141265710(void*);   // 0x0000000141265710
void* sub_00000001412C1850(void*, void*);   // 0x00000001412C1850
void sub_00000001412CE720(void*);   // 0x00000001412CE720
void* sub_00000001412D1A20(void*, void*);   // 0x00000001412D1A20
// iblis: differs its result is used here
void* sub_000000014137F630(void*, void*);   // 0x000000014137F630
void* sub_00000001413D38E0(void*);   // 0x00000001413D38E0
void sub_00000001413F2710(void*);   // 0x00000001413F2710

// 0x00000001414043A0
void sub_00000001414043A0(Object_1414043A0_1* pArg1, void* pArg2)
{
    Object_1414043A0 tLocal1;
    sub_00000001412C1850(&tLocal1, sub_0000000141265710(sub_00000001413D38E0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265710(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1A20(sub_000000014137F630(pLocal3, pArg2), pLocal2);
    sub_00000001413F2710(&pArg1->n48);
    sub_00000001412CE720(&tLocal1);
}
