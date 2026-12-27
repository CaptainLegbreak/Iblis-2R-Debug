// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140E18BD0;
struct Object_140E18BD0_1;
struct Object_140E18BD0_2;
struct Object_140E18BD0_3;
struct UNIT;
struct Object_140E18BD0_3
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140E18BD0_2
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
};
struct Object_140E18BD0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140E18BD0
{
    char _unk0x00[0x8];
    Object_140E18BD0_2* p08;                // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C833A0(D2ClientStrc*, int, int);   // 0x0000000140C833A0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140E18BD0
void sub_0000000140E18BD0(Object_140E18BD0* pArg1, Object_140E18BD0_1* pArg2)
{
    Object_140E18BD0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
    {
        sub_00000001409A5220(pLocal2, pLocal1->n2F0, 10);
        int nLocal3 = pLocal1->p08->n104;
        D2ClientStrc* pLocal4 = UnitGetClient(pArg2->p18);
        sub_0000000140C833A0((D2ClientStrc*)pLocal4, 5, nLocal3);
        return;
    }
    else if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1) == 1)
        return;
    else
    {
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 3) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 2) == 1)
        {
            Object_140E18BD0_3* pLocal5 = (Object_140E18BD0_3*)(&pLocal1->n20);
            pLocal5->n98 = 1;
            pLocal1->n13 = 1;
            pLocal1->n14 = 3;
        }
    }
}
