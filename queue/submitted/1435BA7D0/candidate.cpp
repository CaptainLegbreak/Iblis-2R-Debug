// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
typedef void (*Fn_1435BA7D0)(void*, int);
struct Object_1435BA7D0;
struct Object_1435BA7D0_1;
struct Object_1435BA7D0_2;
struct Object_1435BA7D0_3;
struct Object_1435BA7D0_3
{
    void* _unk0x00[3];
};
struct Object_1435BA7D0_2
{
    char _unk0x00[0xA0];
    Fn_1435BA7D0 pA0;                       // 0xA0
    void* pA8;                              // 0xA8
};
struct Object_1435BA7D0_1
{
    Object_1435BA7D0_2* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_1435BA7D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000143549A30(void*, void*, void*);   // 0x0000000143549A30
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_0000000143573740(void*);   // 0x0000000143573740
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
void sub_00000001435BA890(void*, unsigned char);   // 0x00000001435BA890

// 0x00000001435BA7D0
void sub_00000001435BA7D0(Object_1435BA7D0_1* pArg1, Object_1435BA7D0* pArg2, void* pArg3)
{
    bool bLocal1 = sub_0000000143549A30(&pArg2->n08, pArg3, nullptr);
    Object_1435BA7D0_1* pLocal2 = pArg1;
    Object_1435BA7D0_2* pLocal3 = pLocal2->p00;
    Object_1435BA7D0_3 tLocal4;
    sub_00000001435BA890(sub_0000000143573740(sub_00000001435745C0(pLocal3, &tLocal4)), bLocal1);
    sub_00000001435736A0(&tLocal4);
    if (Byte(bLocal1) == Byte(0) && pLocal3->pA0)
        pLocal3->pA0(pLocal3->pA8, pLocal2->n18);
}
