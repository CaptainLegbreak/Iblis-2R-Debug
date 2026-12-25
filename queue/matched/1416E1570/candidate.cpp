// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E1570;
struct Object_1416E1570_1;
struct Object_1416E1570_2;
struct Object_1416E1570_3;
struct Object_1416E1570_4;
struct Object_1416E1570_4
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
};
struct Object_1416E1570_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1416E1570_2
{
    Object_1416E1570_1** p00;               // 0x00
    Object_1416E1570_3** p08;               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
    Object_1416E1570_4* p20;                // 0x20
    int* p28;                               // 0x28
    int* p30;                               // 0x30
    int* p38;                               // 0x38
    unsigned char* p40;                     // 0x40
};
struct Object_1416E1570_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E17];
    unsigned char n1E18;                    // 0x1E18
    char _unk0x1E19[0x817];
    int n2630;                              // 0x2630
    int n2634;                              // 0x2634
};
struct Object_1416E1570
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

int sub_00000001416DBF00(void*);   // 0x00000001416DBF00
void* sub_00000001416DC180(void*, void*);   // 0x00000001416DC180
void sub_00000001416E8550(void*, void*);   // 0x00000001416E8550
void* sub_00000001416EA750(void*);   // 0x00000001416EA750

// 0x00000001416E1570
void sub_00000001416E1570(Object_1416E1570_2* pArg1, unsigned char nArg2)
{
    Object_1416E1570 tLocal1;
    tLocal1.p00 = sub_00000001416EA750(&(*pArg1->p00)->n00);
    tLocal1.n08 = (*pArg1->p08)->n28 == 0 ? 0 : (*pArg1->p08)->n28 == 2 ? *pArg1->p10 - *pArg1->p18 : (*pArg1->p10 - *pArg1->p18) / 2;
    void* pLocal2 = &(*pArg1->p00)->n1E18;
    sub_00000001416E8550(pLocal2, &tLocal1);
    int nLocal3 = *(int*)sub_00000001416DC180(pArg1->p18, &(*pArg1->p00)->n2630);
    (*pArg1->p00)->n2630 = nLocal3;
    *pArg1->p18 = 0;
    if (pArg1->p20->n00 == 2)
    {
        if (pArg1->p20->n0C && *pArg1->p28 > 0)
        {
            if (nArg2)
                *pArg1->p30 += *pArg1->p38;
            else
                *pArg1->p30 -= *pArg1->p38 * (*pArg1->p28 + 1);
        }
        else
            *pArg1->p30 -= *pArg1->p38;
    }
    else
        *pArg1->p30 += *pArg1->p38;
    int nLocal4 = sub_00000001416DBF00(pArg1->p30);
    (*pArg1->p00)->n2634 = nLocal4;
    *pArg1->p40 = 1;
}
