// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D9C0;
struct Object_14324D9C0_1;
struct Object_14324D9C0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    Object_14324D9C0* p10;                  // 0x10
    long long n18;                          // 0x18
};
struct Object_14324D9C0
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

void sub_0000000143241410(void*, int);   // 0x0000000143241410
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014324D9C0
void* sub_000000014324D9C0(Object_14324D9C0_1* pArg1, Object_14324D9C0* pArg2)
{
    if (pArg2 > (Object_14324D9C0*)96)
    {
        sub_0000000143241410(pArg1->p00, 18);
        return nullptr;
    }
    pArg1->p10 = pArg2;
    pArg1->n18 = (unsigned long long)(long long)(&pArg1->p10->n07) / 8;
    pArg1->n08 = 1;
    pArg1->n09 = 1;
    return pArg2;
}
