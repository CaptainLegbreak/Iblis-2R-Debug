// The code of 0x00000001416E5800 with other addresses and constants; the names are placeholders.
struct Object_1416FC5F0;
struct Object_1416FC5F0_1;
struct Object_1416FC5F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1416FC5F0_1
{
    Object_1416FC5F0* p00;              // 0x00
};

void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x00000001416FC5F0
void sub_00000001416FC5F0(void* pArg1, void* pArg2)
{
    Object_1416FC5F0_1* pLocal1 = (Object_1416FC5F0_1*)sub_00000001416FE240();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x50), 8);
}
