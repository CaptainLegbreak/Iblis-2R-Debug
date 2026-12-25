// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAA0A0;
struct Object_140EAA0A0_1;
struct Object_140EAA0A0_2;
struct Object_140EAA0A0_2
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x31];
    short n44;                              // 0x44
};
struct Object_140EAA0A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140EAA0A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140EAA0A0
void sub_0000000140EAA0A0(Object_140EAA0A0* pArg1, Object_140EAA0A0_1* pArg2)
{
    Object_140EAA0A0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    Object_140EAA0A0_2* pLocal3 = (Object_140EAA0A0_2*)(&pLocal1->n20);
    if (sub_00000001409A5180(pLocal2, 11, 0))
    {
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    if (sub_00000001409A5180(pLocal2, 12, 0) == 1 || sub_00000001409A5180(pLocal2, 12, 1) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 12, 13);
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
        return;
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20747368))
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 1;
    }
    if (sub_00000001409A5180(pLocal2, 12, 5) == 1)
    {
        pLocal1->n13 = 4;
        pLocal1->n14 = 4;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 4) == 1)
    {
        pLocal1->n13 = 3;
        pLocal1->n14 = 4;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 3) == 1)
    {
        pLocal1->n13 = 3;
        pLocal1->n14 = 3;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 2) == 1)
    {
        pLocal1->n13 = 2;
        pLocal1->n14 = 2;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    if (sub_00000001409A5180(pLocal2, 10, 0) == 1)
    {
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
}
