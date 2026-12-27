// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A20A0;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Bits8_7_1 { unsigned char : 7; unsigned char b : 1; };
struct Object_1437A20A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    unsigned char n22;                  // 0x22
    unsigned char n23;                  // 0x23
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    char _unk0x26[0x4];
    unsigned char n2A;                  // 0x2A
    unsigned char a2B[4];
    unsigned char n2F;                  // 0x2F
    char _unk0x30[0x3];
    unsigned char n33;                  // 0x33
    char _unk0x34[0x37];
    unsigned char a6B[4];
    unsigned char n6F;                  // 0x6F
    char _unk0x70[0x3];
    unsigned char n73;                  // 0x73
    char _unk0x74[0x3];
    unsigned char n77;                  // 0x77
    char _unk0x78[0x3];
    unsigned char n7B;                  // 0x7B
    char _unk0x7C[0x3];
    unsigned char n7F;                  // 0x7F
    char _unk0x80[0x3];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x3];
    unsigned char n87;                  // 0x87
    char _unk0x88[0x3];
    unsigned char n8B;                  // 0x8B
    char _unk0x8C[0x3];
    unsigned char n8F;                  // 0x8F
    char _unk0x90[0x3];
    unsigned char n93;                  // 0x93
    char _unk0x94[0x3];
    unsigned char n97;                  // 0x97
    char _unk0x98[0x13];
    unsigned char aAB[4];
    unsigned char nAF;                  // 0xAF
    char _unk0xB0[0x3];
    unsigned char nB3;                  // 0xB3
};

void sub_00000001437A1F80(int, int, void*, void*, void*, void*);   // 0x00000001437A1F80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437A2030(int);   // 0x00000001437A2030
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437A2050(int, int, void*, void*, void*, void*);   // 0x00000001437A2050
bool sub_00000001437A3A60();   // 0x00000001437A3A60

// 0x00000001437A20A0
void sub_00000001437A20A0(Object_1437A20A0* info)
{
    unsigned int standardMax;
    sub_00000001437A2050(0, 0, &standardMax, info->a2B, &info->n33, &info->n2F);
    info->a2B[12] = 0;
    bool ymm_enabled = 0;
    bool zmm_enabled = 0;
    int eax;
    int ebx;
    int ecx;
    int edx;
    if (standardMax > 1)
    {
        sub_00000001437A1F80(1, 0, &eax, &ebx, &ecx, &edx);
        if (edx & 0x2000000)
        {
            ((Bits8_1_1*)&info->n20)->b = 1;
        }
        if (edx & 0x4000000)
        {
            ((Bits8_2_1*)&info->n20)->b = 1;
        }
        if (ecx & 1)
        {
            ((Bits8_3_1*)&info->n20)->b = 1;
        }
        if (ecx & 512)
        {
            ((Bits8_4_1*)&info->n20)->b = 1;
        }
        if (ecx & 0x80000)
        {
            ((Bits8_5_1*)&info->n20)->b = 1;
        }
        if (ecx & 0x100000)
        {
            ((Bits8_6_1*)&info->n20)->b = 1;
        }
        if (ecx & 0x2000)
        {
            ((Bits8_0_1*)&info->n25)->b = 1;
        }
        if (ecx & 0x400000)
        {
            ((Bits8_0_1*)&info->n23)->b = 1;
        }
        if (ecx & 0x800000)
        {
            ((Bits8_1_1*)&info->n23)->b = 1;
        }
        if (ecx & 0x20000000)
        {
            ((Bits8_6_1*)&info->n23)->b = 1;
        }
        if (ecx & 0x2000000)
        {
            ((Bits8_0_1*)&info->n24)->b = 1;
        }
        if (ecx & 2)
        {
            ((Bits8_1_1*)&info->n24)->b = 1;
        }
        if (ecx & 0x40000000)
        {
            unsigned char nLocal8 = (unsigned char)sub_00000001437A3A60();
            ((Bits8_6_1*)&info->n24)->b = nLocal8;
        }
        if (ecx & 0x80000000)
        {
            ((Bits8_0_1*)&info->n2A)->b = 1;
        }
        if (ecx & 0x8000000)
        {
            void* xcr0_feature_mask = sub_00000001437A2030(0);
            ymm_enabled = ((long long)xcr0_feature_mask & 6) == 6;
            zmm_enabled = ((long long)xcr0_feature_mask & 230) == 230;
        }
        if (ymm_enabled && ecx & 0x10000000)
        {
            ((Bits8_7_1*)&info->n20)->b = 1;
            if (ecx & 0x1000)
            {
                ((Bits8_7_1*)&info->n23)->b = 1;
            }
        }
    }
    if (standardMax >= 7)
    {
        sub_00000001437A1F80(7, 0, &eax, &ebx, &ecx, &edx);
        if (ebx & 8)
        {
            ((Bits8_2_1*)&info->n23)->b = 1;
        }
        if (ebx & 256)
        {
            ((Bits8_3_1*)&info->n23)->b = 1;
        }
        if (ebx & 0x80000)
        {
            ((Bits8_5_1*)&info->n23)->b = 1;
        }
        if (ebx & 0x40000)
        {
            ((Bits8_7_1*)&info->n24)->b = 1;
        }
        if (ebx & 0x20000000)
        {
            ((Bits8_2_1*)&info->n24)->b = 1;
        }
        if (ecx & 256)
        {
            ((Bits8_3_1*)&info->n24)->b = 1;
        }
        if (ymm_enabled)
        {
            if (ebx & 32)
            {
                ((Bits8_0_1*)&info->n21)->b = 1;
            }
            if (ecx & 512)
            {
                ((Bits8_4_1*)&info->n24)->b = 1;
            }
            if (ecx & 0x400)
            {
                ((Bits8_5_1*)&info->n24)->b = 1;
            }
            if (zmm_enabled)
            {
                if (ebx & 0x10000)
                {
                    ((Bits8_1_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x20000)
                {
                    ((Bits8_2_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x200000)
                {
                    ((Bits8_3_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x4000000)
                {
                    ((Bits8_4_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x8000000)
                {
                    ((Bits8_5_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x10000000)
                {
                    ((Bits8_6_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x40000000)
                {
                    ((Bits8_7_1*)&info->n21)->b = 1;
                }
                if (ebx & 0x80000000)
                {
                    ((Bits8_0_1*)&info->n22)->b = 1;
                }
                if (ecx & 2)
                {
                    ((Bits8_1_1*)&info->n22)->b = 1;
                }
                if (ecx & 64)
                {
                    ((Bits8_2_1*)&info->n22)->b = 1;
                }
                if (ecx & 0x800)
                {
                    ((Bits8_3_1*)&info->n22)->b = 1;
                }
                if (ecx & 0x1000)
                {
                    ((Bits8_4_1*)&info->n22)->b = 1;
                }
                if (ecx & 0x4000)
                {
                    ((Bits8_5_1*)&info->n22)->b = 1;
                }
                if (edx & 4)
                {
                    ((Bits8_6_1*)&info->n22)->b = 1;
                }
                if (edx & 8)
                {
                    ((Bits8_7_1*)&info->n22)->b = 1;
                }
            }
        }
    }
    if (standardMax >= 22)
    {
        sub_00000001437A1F80(22, 0, &eax, &ebx, &ecx, &edx);
        info->p10 = (void*)(unsigned long long)(unsigned int)(ebx * 0xF4240);
    }
    unsigned int extendedMax;
    sub_00000001437A1F80((int)0x80000000, 0, &extendedMax, &ebx, &ecx, &edx);
    if (extendedMax >= 0x80000001)
    {
        sub_00000001437A1F80(-0x7FFFFFFF, 0, &eax, &ebx, &ecx, &edx);
        if (ecx & 1)
        {
            ((Bits8_1_1*)&info->n25)->b = 1;
        }
        if (ecx & 32)
        {
            ((Bits8_4_1*)&info->n23)->b = 1;
        }
        if (ecx & 256)
        {
            ((Bits8_2_1*)&info->n25)->b = 1;
        }
    }
    if (extendedMax >= 0x80000004)
    {
        sub_00000001437A2050(-0x7FFFFFFE, 0, info->a6B, &info->n6F, &info->n73, &info->n77);
        sub_00000001437A2050(-0x7FFFFFFD, 0, &info->n7B, &info->n7F, &info->n83, &info->n87);
        sub_00000001437A2050(-0x7FFFFFFC, 0, &info->n8B, &info->n8F, &info->n93, &info->n97);
        info->a6B[48] = 0;
    }
    if (((Bits8_0_1*)&info->n2A)->b)
    {
        sub_00000001437A2050(0x40000000, 0, &eax, info->aAB, &info->nAF, &info->nB3);
        info->aAB[12] = 0;
    }
}
