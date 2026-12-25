// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143135CB0;
struct Object_143135CB0_1;
struct sub_0000000142E707A0_Record;
struct Object_143135CB0_1
{
    char _unk0x00[0xE0];
    void* pE0;                              // 0xE0
    char _unk0xE8[0x3A0];
    void* p488;                             // 0x488
    char _unk0x490[0x3A8];
    void* p838;                             // 0x838
};
struct Object_143135CB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x114];
    unsigned char n120;                     // 0x120
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000143134290(void*, void*, int, int);   // 0x0000000143134290
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001431345E0(void*, void*, int, int);   // 0x00000001431345E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143134DD0(void*, void*);   // 0x0000000143134DD0
void sub_0000000143134F80(void*, void*);   // 0x0000000143134F80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014313A8C0(void*);   // 0x000000014313A8C0

// 0x0000000143135CB0
void sub_0000000143135CB0(Object_143135CB0_1* pArg1, Object_143135CB0* pArg2)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    if (Byte(pArg2->n120) >= Byte(2) && (!pArg1->pE0 || !pArg1->p488))
    {
        sub_0000000143134290(pArg1, pLocal1, pArg2->n04, pArg2->n08);
        sub_0000000143134DD0(pArg1, pLocal1);
        sub_000000014313A8C0(&pArg1->pE0);
        sub_000000014313A8C0(&pArg1->p488);
    }
    if (Byte(pArg2->n120) >= Byte(3) && !pArg1->p838)
    {
        int nLocal2 = pArg2->n08;
        int nLocal3 = pArg2->n04;
        sub_0000000142E707A0_Record* pLocal4 = sub_0000000142B782F0();
        sub_00000001431345E0(pArg1, pLocal4, nLocal3, nLocal2);
        sub_0000000143134F80(pArg1, pLocal1);
    }
}
