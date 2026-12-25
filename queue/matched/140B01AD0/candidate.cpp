// The code of 0x0000000140B46DD0 with other addresses and constants; the names are placeholders.
struct Object_140B01AD0;
struct Object_140B01AD0_1;
struct Object_140B01AD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B01AD0_1
{
    Object_140B01AD0* p00;              // 0x00
};


// 0x0000000140B01AD0
void sub_0000000140B01AD0(Object_140B01AD0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p08;
    ((void (*)(void*, void*, int))pLocal1)(pArg1, (void*)((long long)pArg2 * 16), 8);
}
