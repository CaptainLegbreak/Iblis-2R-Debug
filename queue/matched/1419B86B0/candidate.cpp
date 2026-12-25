// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B86B0;
struct Object_1419B86B0_1;
struct Object_1419B86B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_1419B86B0
{
    char _unk0x00[0x8];
    Object_1419B86B0_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

int sub_00000001419B6590(int, int);   // 0x00000001419B6590
int sub_00000001419B65B0(int, int);   // 0x00000001419B65B0
void* sub_00000001419B97B0(void*);   // 0x00000001419B97B0
void sub_00000001419BF580(void*, unsigned char);   // 0x00000001419BF580
bool sub_00000001419C55D0(void*, unsigned char);   // 0x00000001419C55D0
bool sub_00000001419C56D0(void*, unsigned char);   // 0x00000001419C56D0

// 0x00000001419B86B0
void sub_00000001419B86B0(Object_1419B86B0* pArg1, unsigned char nArg2)
{
    if (pArg1->p08->n08 != 6 || sub_00000001419B65B0(pArg1->p08->n0C, 4))
        sub_00000001419B97B0(pArg1);
    if (sub_00000001419B6590(pArg1->n10, 256))
    {
        void* pLocal1 = pArg1->p18;
        nArg2 = sub_00000001419C56D0(pLocal1, nArg2);
    }
    else if (sub_00000001419B6590(pArg1->n10, 0x800))
    {
        void* pLocal2 = pArg1->p18;
        nArg2 = sub_00000001419C55D0(pLocal2, nArg2);
    }
    Object_1419B86B0_1* pLocal3 = pArg1->p08;
    void* pLocal4 = &pLocal3->n20;
    sub_00000001419BF580(pLocal4, nArg2);
}
