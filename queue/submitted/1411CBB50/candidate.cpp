// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CBB50;
struct Object_1411CBB50_1;
struct Object_1411CBB50_2;
struct Object_1411CBB50_2
{
    char _unk0x00[0x188];
};
struct Object_1411CBB50_1
{
    char _unk0x00[0x188];
};
struct Object_1411CBB50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503E0(void*);   // 0x00000001410503E0
void sub_0000000141071280(void*, void*, void*);   // 0x0000000141071280
void* sub_0000000141071820(void*);   // 0x0000000141071820
void sub_00000001410797A0(void*, void*, void*);   // 0x00000001410797A0
void* sub_0000000141220610(void*, void*, void*);   // 0x0000000141220610
void* sub_00000001412445C0(void*);   // 0x00000001412445C0
void* sub_00000001413B1C10(void*, void*);   // 0x00000001413B1C10
void sub_00000001413B4650(void*, void*, void*, void*);   // 0x00000001413B4650
void* sub_00000001413C1DC0(void*, void*, void*, void*);   // 0x00000001413C1DC0
void* sub_00000001413C3560(void*, void*, void*, void*);   // 0x00000001413C3560
void sub_00000001413C4070();   // 0x00000001413C4070
void* sub_00000001413CFB00(void*, void*);   // 0x00000001413CFB00
void* sub_00000001413EE8C0(void*);   // 0x00000001413EE8C0

// 0x00000001411CBB50
void* sub_00000001411CBB50(Object_1411CBB50* pArg1, Object_1411CBB50_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141071820(pArg1);
    Object_1411CBB50* pLocal2 = pArg1;
    Object_1411CBB50_1** pLocal3 = (Object_1411CBB50_1**)(&pLocal2->n08);
    Object_1411CBB50_1** pLocal4 = (Object_1411CBB50_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE8C0(pArg1))
        sub_00000001413C4070();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1C10(pArg1, pLocal7);
    Object_1411CBB50_2* pLocal9 = (Object_1411CBB50_2*)sub_00000001413CFB00(pLocal1, pLocal8);
    Object_1411CBB50_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CBB50_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412445C0(pArg3);
        void* pLocal13 = sub_00000001410503E0(&pLocal9[nLocal5]);
        sub_0000000141220610(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C3560(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1DC0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1DC0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141071280(pArg1, pLocal11, pLocal10);
        sub_00000001410797A0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B4650(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
