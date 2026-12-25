// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360F1B0;
struct Object_14360F1B0_1;
struct Object_14360F1B0_2;
struct Object_14360F1B0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    unsigned char n2E;                      // 0x2E
    char _unk0x2F[0x41];
};
struct Object_14360F1B0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_14360F1B0_2* p28;                // 0x28
};
struct Object_14360F1B0
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object

// 0x000000014360F1B0
void sub_000000014360F1B0(Object_14360F1B0_1* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    Object_14360F1B0 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n10);
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n08; ++nLocal2)
    {
        Object_14360F1B0_2* pLocal3 = &pArg1->p28[(unsigned long long)nLocal2];
        if (pLocal3->n2C && pLocal3->p08 == pArg2 && pLocal3->n10 < nArg3 + (unsigned long long)(unsigned int)nArg4 && (unsigned long long)pArg1->n0C + pLocal3->n10 > nArg3)
        {
            if (pLocal3->n2E)
                pLocal3->n2D = 1;
            else
            {
                pLocal3->p08 = nullptr;
                pLocal3->n10 = 0;
                pLocal3->n28 = 0;
                pLocal3->n2C = 0;
            }
        }
    }
    sub_0000000140A26BD0(&tLocal1);
}
