// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ED41A0;
struct Object_142ED41A0_1;
struct Object_142ED41A0_2;
struct Object_142ED41A0_3;
struct Object_142ED41A0_4;
struct Object_142ED41A0
{
    void* _unk0x00[3];
};
struct Object_142ED41A0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142ED41A0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_142ED41A0_3
{
    void* p00;                          // 0x00
};
struct Object_142ED41A0_4
{
    void* p00;                          // 0x00
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_0000000142EE27C0(void*, void*, void*);   // 0x0000000142EE27C0
void sub_0000000142EE4F20(void*, void*);   // 0x0000000142EE4F20
void sub_0000000142EE4F80(void*);   // 0x0000000142EE4F80
void sub_0000000142EE5AD0(void*);   // 0x0000000142EE5AD0
void* sub_0000000142EF1AE0(void*);   // 0x0000000142EF1AE0
void* sub_0000000142EF2820(void*);   // 0x0000000142EF2820
void sub_0000000142EF2BB0(void*, void*);   // 0x0000000142EF2BB0
void* sub_0000000142EF2E50(void*, void*);   // 0x0000000142EF2E50
void* sub_0000000142EF3350(void*, void*);   // 0x0000000142EF3350
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void* sub_0000000142EF8E40(void*);   // 0x0000000142EF8E40

// 0x0000000142ED41A0
void* sub_0000000142ED41A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EF8E40(sub_0000000142EF8B50());
    Object_142ED41A0 tLocal2;
    sub_0000000142EE4F80(&tLocal2);
    void* pLocal3 = pLocal1;
    Object_142ED41A0_1* pLocal4 = (Object_142ED41A0_1*)sub_0000000142EF1AE0(pLocal3);
    void* pLocal5 = sub_0000000142EF2820(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_142ED41A0_1*)(&pLocal4->nD0))
    {
        Object_142ED41A0_2* pLocal6 = (Object_142ED41A0_2*)pLocal4;
        if (sub_000000014033EFC0(pArg2) > sub_000000014033EFC0(&pLocal6->n58))
        {
            continue;
        }
        void* pLocal7 = &pLocal6->n58;
        void* pLocal9;
        void* pLocal8 = ((Object_142ED41A0_3*)sub_0000000142EF2E50(pLocal7, &pLocal9))->p00;
        void* pLocal10 = pLocal8;
        void* pLocal12;
        void* pLocal11 = ((Object_142ED41A0_4*)sub_0000000142EF3350(pArg2, &pLocal12))->p00;
        void* pLocal13 = pLocal11;
        void* pLocal15;
        void* pLocal14 = ((Object_142ED41A0_3*)sub_0000000142EF2E50(pArg2, &pLocal15))->p00;
        void* pLocal16 = pLocal14;
        if (sub_0000000142EE27C0(pLocal16, pLocal13, pLocal10))
        {
            void* pLocal17 = pLocal6;
            sub_0000000142EF2BB0(&tLocal2, &pLocal17);
        }
    }
    sub_0000000142EE4F20(pArg1, &tLocal2);
    sub_0000000142EE5AD0(&tLocal2);
    return pArg1;
}
