// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088A570;
struct Object_14088BDE0_1;
struct Object_1419AD280;
struct Object_1419AD280_1;
struct Object_1419AD280_2;
struct Object_1419AD280_3;
struct Object_1419AD280_4;
struct Object_1419AD280_5;
struct Object_1419AD280_6;
struct Object_1419AD280_6
{
    char _unk0x00[0x28];
};
struct Object_1419AD280_5
{
    void* _unk0x00[3];
};
struct Object_1419AD280_4
{
    void* _unk0x00[3];
};
struct Object_1419AD280_3
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_1419AD280_3* p18;                // 0x18
};
struct Object_1419AD280_2
{
    char _unk0x00[0x28];
};
struct Object_1419AD280_1
{
    void* _unk0x00[3];
};
struct Object_1419AD280
{
    void* _unk0x00[3];
};
struct Object_14088BDE0_1
{
    char _unk0x00[0x28];
};
struct Object_14088A570
{
    char _unk0x00[0x28];
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0
void* sub_00000001419B1AF0(void*, void*, void*, void*);   // 0x00000001419B1AF0
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
int sub_00000001419C1E90(void*);   // 0x00000001419C1E90
void* sub_00000001419C1EB0(void*);   // 0x00000001419C1EB0
void* sub_00000001419C3980(void*, void*);   // 0x00000001419C3980
void* sub_00000001419C41C0(void*, void*);   // 0x00000001419C41C0

// 0x00000001419AD280
bool sub_00000001419AD280(unsigned char nArg1, Object_1419AD280_3* pArg2, void* pArg3)
{
    Object_14088A570 tLocal1;
    sub_0000000140885C30(&tLocal1);
    Object_14088BDE0_1 tLocal2;
    sub_0000000140885C30(&tLocal2);
    sub_000000014088BDE0(&tLocal2, nArg1);
    Object_1419AD280 tLocal3;
    Object_1419AD280* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001419C41C0(&tLocal2, pLocal4);
    Object_1419AD280_1 tLocal6;
    Object_1419AD280_1* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001419C3980(&tLocal2, pLocal7);
    Object_1419AD280_2 tLocal9;
    sub_00000001419B5740(&tLocal2, sub_00000001419B1AF0(pArg3, &tLocal9, pLocal8, pLocal5));
    sub_0000000140886B70(&tLocal9);
    while (pArg2)
    {
        for (unsigned int nLocal10 = 0; nLocal10 < sub_00000001419C1E90(&pArg2->n08); nLocal10 += pArg2->n00)
        {
            long long nLocal11 = pArg2->n00;
            long long nLocal12 = (long long)sub_00000001419C1EB0(&pArg2->n08) + (unsigned long long)nLocal10;
            sub_000000014088A570(&tLocal1, (void*)nLocal12, nLocal11);
            Object_1419AD280_4 tLocal13;
            Object_1419AD280_4* pLocal14 = &tLocal13;
            void* pLocal15 = sub_00000001419C41C0(&tLocal1, pLocal14);
            Object_1419AD280_5 tLocal16;
            Object_1419AD280_5* pLocal17 = &tLocal16;
            void* pLocal18 = sub_00000001419C3980(&tLocal1, pLocal17);
            Object_1419AD280_6 tLocal19;
            sub_00000001419B5740(&tLocal1, sub_00000001419B1AF0(pArg3, &tLocal19, pLocal18, pLocal15));
            sub_0000000140886B70(&tLocal19);
            if (sub_00000001419AAEC0(&tLocal1, &tLocal2))
            {
                bool bLocal20 = true;
                sub_0000000140886B70(&tLocal2);
                sub_0000000140886B70(&tLocal1);
                return bLocal20;
            }
        }
        pArg2 = pArg2->p18;
    }
    bool bLocal21 = false;
    sub_0000000140886B70(&tLocal2);
    sub_0000000140886B70(&tLocal1);
    return bLocal21;
}
