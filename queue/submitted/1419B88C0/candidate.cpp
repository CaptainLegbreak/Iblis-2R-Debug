// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4070;
struct Object_1419B88C0;
struct Object_1419B88C0_1;
struct Object_1419B88C0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1419B88C0
{
    char _unk0x00[0x8];
    Object_1419B88C0_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void sub_00000001419AD640(void*, unsigned char);   // 0x00000001419AD640
void* sub_00000001419B4070(Object_1419B4070*);   // 0x00000001419B4070
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
bool sub_00000001419C56D0(void*, unsigned char);   // 0x00000001419C56D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B88C0
void sub_00000001419B88C0(Object_1419B88C0* pArg1, unsigned char nArg2)
{
    if (sub_00000001419B6590(pArg1->n10, 256))
    {
        void* pLocal1 = pArg1->p18;
        nArg2 = sub_00000001419C56D0(pLocal1, nArg2);
    }
    Object_1419B88C0_1* pLocal2 = pArg1->p08;
    if (!pLocal2->p28)
    {
        Object_1419B4070* pLocal3 = (Object_1419B4070*)operator new(32);
        pLocal2->p28 = pLocal3 ? sub_00000001419B4070(pLocal3) : nullptr;
    }
    void* pLocal4 = pLocal2->p28;
    sub_00000001419AD640(pLocal4, nArg2);
}
