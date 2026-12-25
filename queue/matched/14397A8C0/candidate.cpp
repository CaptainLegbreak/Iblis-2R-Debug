// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14397A8C0;
struct Object_14397A8C0_1;
struct Object_14397A8C0_2;
struct Object_14397A8C0_3;
struct Object_14397A8C0_4;
struct Object_14397A8C0_5;
struct Object_14397A8C0_6;
struct Object_14397A8C0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};
struct Object_14397A8C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
};
struct Object_14397A8C0_2
{
    Object_14397A8C0_1* p00;            // 0x00
};
struct Object_14397A8C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14397A8C0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14397A8C0_5
{
    unsigned long long n00;             // 0x00
};
struct Object_14397A8C0_6
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143935410(void*, void*);   // 0x0000000143935410
void sub_0000000143937510(void*, void*);   // 0x0000000143937510
int sub_000000014395D6F0(void*, unsigned char);   // 0x000000014395D6F0
void sub_00000001439685C0(void*, void*);   // 0x00000001439685C0
void sub_0000000143979D80(void*, void*, void*);   // 0x0000000143979D80
void* sub_0000000143981350(void*, void*);   // 0x0000000143981350
void* sub_0000000143984790(void*);   // 0x0000000143984790

// 0x000000014397A8C0
void sub_000000014397A8C0(Object_14397A8C0* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_0000000143984790(&pArg1->n48); ++nLocal2)
    {
        int nLocal3 = sub_000000014395D6F0(&((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n00, 0);
        sub_0000000143937510(&((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n38, &((Object_14397A8C0_3*)((long long)nLocal3))->n00);
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            sub_00000001439685C0(pArg1->p30, sub_0000000143935410(&((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n38, &((Object_14397A8C0_4*)((long long)nLocal4))->n00));
        }
        ((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n58 = 1;
        int nLocal5 = 0;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            if (((Object_14397A8C0_5*)sub_0000000143935410(&((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n38, &((Object_14397A8C0_6*)((long long)nLocal5))->n00))->n00 <= 0)
            {
                nLocal1 = 1;
                ((Object_14397A8C0_2*)sub_0000000143981350(&pArg1->n48, (void*)nLocal2))->p00->n58 = 0;
                break;
            }
        }
    }
    if (nLocal1 && nArg2)
    {
        sub_0000000143979D80(pArg1, pArg1->p30, &pArg1->n48);
    }
}
