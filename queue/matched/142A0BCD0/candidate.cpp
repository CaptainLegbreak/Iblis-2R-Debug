// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0BCD0;
struct Object_142A0BCD0_1;
struct Object_142A0BCD0_10;
struct Object_142A0BCD0_11;
struct Object_142A0BCD0_12;
struct Object_142A0BCD0_2;
struct Object_142A0BCD0_3;
struct Object_142A0BCD0_4;
struct Object_142A0BCD0_5;
struct Object_142A0BCD0_6;
struct Object_142A0BCD0_7;
struct Object_142A0BCD0_8;
struct Object_142A0BCD0_9;
struct Object_142A0BCD0_12
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_11
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0_10
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_9
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0_8
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_7
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0_6
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_5
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0_4
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_3
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0_2
{
    void* _unk0x00[2];
};
struct Object_142A0BCD0_1
{
    void* _unk0x00[4];
};
struct Object_142A0BCD0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void* sub_0000000142A0BA80(void*);   // 0x0000000142A0BA80
void* sub_0000000142A0C0F0(void*, void*, unsigned char, void*);   // 0x0000000142A0C0F0
void sub_0000000142A0F4C0(void*, void*);   // 0x0000000142A0F4C0

// 0x0000000142A0BCD0
void* sub_0000000142A0BCD0(Object_142A0BCD0* pArg1)
{
    sub_0000000142A0BA80(&pArg1->n00);
    Object_142A0BCD0* pLocal1 = pArg1;
    Object_142A0BCD0_1 tLocal2;
    Object_142A0BCD0_2 tLocal3;
    sub_0000000142A0F4C0(pLocal1, sub_0000000142A0C0F0(&tLocal2, (void*)"Lettuce", 1, sub_00000001403D46C0(&tLocal3, 0.4f, 0.8f, 0.4f, 1.0f)));
    Object_142A0BCD0* pLocal4 = pArg1;
    Object_142A0BCD0_3 tLocal5;
    Object_142A0BCD0_4 tLocal6;
    sub_0000000142A0F4C0(pLocal4, sub_0000000142A0C0F0(&tLocal5, (void*)"Eggplant", 1, sub_00000001403D46C0(&tLocal6, 0.8f, 0.5f, 1.0f, 1.0f)));
    Object_142A0BCD0* pLocal7 = pArg1;
    Object_142A0BCD0_5 tLocal8;
    Object_142A0BCD0_6 tLocal9;
    sub_0000000142A0F4C0(pLocal7, sub_0000000142A0C0F0(&tLocal8, (void*)"Carrot", 1, sub_00000001403D46C0(&tLocal9, 1.0f, 0.8f, 0.5f, 1.0f)));
    Object_142A0BCD0* pLocal10 = pArg1;
    Object_142A0BCD0_7 tLocal11;
    Object_142A0BCD0_8 tLocal12;
    sub_0000000142A0F4C0(pLocal10, sub_0000000142A0C0F0(&tLocal11, (void*)"Tomato", 0, sub_00000001403D46C0(&tLocal12, 1.0f, 0.3f, 0.4f, 1.0f)));
    Object_142A0BCD0* pLocal13 = pArg1;
    Object_142A0BCD0_9 tLocal14;
    Object_142A0BCD0_10 tLocal15;
    sub_0000000142A0F4C0(pLocal13, sub_0000000142A0C0F0(&tLocal14, (void*)"A Rather Long Title", 0, sub_00000001403D46C0(&tLocal15, 1.0f, 1.0f, 1.0f, 1.0f)));
    Object_142A0BCD0* pLocal16 = pArg1;
    Object_142A0BCD0_11 tLocal17;
    Object_142A0BCD0_12 tLocal18;
    sub_0000000142A0F4C0(pLocal16, sub_0000000142A0C0F0(&tLocal17, (void*)"Some Document", 0, sub_00000001403D46C0(&tLocal18, 1.0f, 1.0f, 1.0f, 1.0f)));
    return pArg1;
}
