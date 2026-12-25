// The code of 0x000000014387E910 with other addresses and constants; the names are placeholders.
struct Object_14387E9D0;
struct Object_14387E9D0_1;
struct Object_14387E9D0
{
    char _unk0x00[0x8];
    Object_14387E9D0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14387E9D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143882420(void*);   // 0x0000000143882420
void* sub_0000000143883560(void*, void*);   // 0x0000000143883560

// 0x000000014387E9D0
void sub_000000014387E9D0(Object_14387E9D0* pArg1)
{
    sub_0000000143883560(pArg1->p10, sub_0000000143882420(pArg1->p08));
    pArg1->p08 = (Object_14387E9D0_1*)(&pArg1->p08->n10);
}
