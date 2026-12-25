// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141404960;
struct Object_141404960_1;
struct Object_141404960_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141404960
{
    char _unk0x00[0x38];
};

void* sub_0000000141265770(void*);   // 0x0000000141265770
void* sub_00000001412C2760(void*, void*);   // 0x00000001412C2760
void sub_00000001412CE7F0(void*);   // 0x00000001412CE7F0
void* sub_00000001412D1CB0(void*, void*);   // 0x00000001412D1CB0
void* sub_000000014137FE30(void*, void*);   // 0x000000014137FE30
void* sub_00000001413D3E20(void*);   // 0x00000001413D3E20
void sub_00000001413F2F80(void*);   // 0x00000001413F2F80

// 0x0000000141404960
void sub_0000000141404960(Object_141404960_1* pArg1, void* pArg2)
{
    Object_141404960 tLocal1;
    sub_00000001412C2760(&tLocal1, sub_0000000141265770(sub_00000001413D3E20(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265770(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1CB0(sub_000000014137FE30(pLocal3, pArg2), pLocal2);
    sub_00000001413F2F80(&pArg1->n48);
    sub_00000001412CE7F0(&tLocal1);
}
