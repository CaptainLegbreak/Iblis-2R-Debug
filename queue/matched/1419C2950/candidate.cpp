// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C1560;
struct Object_1419C4E60;
struct Object_1419C2950;
struct Object_1419C2950_1;
struct Object_1419C2950_2;
struct Object_1419C2950_3;
struct Object_1419C2950_4;
struct Object_1419C2950_5;
struct Object_1419C2950_6;
struct Object_1419C2950_7;
struct Object_1419C2950
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    void* p28;                          // 0x28
};
struct Object_1419C2950_1
{
    void* _unk0x00[3];
};
struct Object_1419C2950_2
{
    void* _unk0x00[3];
};
struct Object_1419C2950_3
{
    void* _unk0x00[3];
};
struct Object_1419C2950_4
{
    void* _unk0x00[3];
};
struct Object_1419C2950_5
{
    void* _unk0x00[3];
};
struct Object_1419C2950_6
{
    void* _unk0x00[3];
};
struct Object_1419C2950_7
{
    int n00;                            // 0x00
};

void* sub_00000001419B3120(void*, void*);   // 0x00000001419B3120
void sub_00000001419B4C50(void*);   // 0x00000001419B4C50
void* sub_00000001419B5C00(void*, void*);   // 0x00000001419B5C00
void* sub_00000001419B6500(void*, void*, void*);   // 0x00000001419B6500
void* sub_00000001419C1560(Object_1419C1560*);   // 0x00000001419C1560
void sub_00000001419C3550(void*);   // 0x00000001419C3550
void* sub_00000001419C3A50(void*, void*);   // 0x00000001419C3A50
void* sub_00000001419C42A0(void*, void*);   // 0x00000001419C42A0
void sub_00000001419C4380(void*, void*, void*, void*);   // 0x00000001419C4380
void* sub_00000001419C4E60(Object_1419C4E60*);   // 0x00000001419C4E60
void* sub_00000001419C5450(void*);   // 0x00000001419C5450

// 0x00000001419C2950
void sub_00000001419C2950(Object_1419C2950* pArg1, void* pArg2)
{
    if (sub_00000001419C4E60((Object_1419C4E60*)pArg1) < pArg2)
    {
        sub_00000001419C3550(pArg1);
    }
    void* pLocal1 = sub_00000001419C1560((Object_1419C1560*)pArg2);
    if (pLocal1 < sub_00000001419C5450(&pArg1->n08))
    {
        void* pLocal2 = &pArg1->n08;
        Object_1419C2950_1 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = &pArg1->n08;
        Object_1419C2950_2 tLocal7;
        void* pLocal6 = sub_00000001419B3120(pLocal3, sub_00000001419C42A0(pLocal5, &tLocal7));
        Object_1419C2950_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = &pArg1->n08;
        Object_1419C2950_4 tLocal12;
        void* pLocal11 = sub_00000001419C3A50(pLocal10, &tLocal12);
        Object_1419C2950_5 tLocal14;
        void* pLocal13 = sub_00000001419B3120(pLocal8, sub_00000001419B6500(pLocal11, &tLocal14, pLocal1));
        Object_1419C2950_6 tLocal15;
        sub_00000001419C4380(pLocal2, &tLocal15, pLocal13, pLocal6);
        sub_00000001419B4C50(&tLocal15);
        sub_00000001419B4C50(&tLocal14);
        sub_00000001419B4C50(&tLocal12);
        sub_00000001419B4C50(&tLocal7);
    }
    pArg1->p28 = pArg2;
    pArg2 = (void*)((unsigned long long)pArg2 % 32);
    if (pArg2 > (void*)0)
    {
        void* pLocal16 = &pArg1->n08;
        Object_1419C2950_7* pLocal17 = (Object_1419C2950_7*)sub_00000001419B5C00(pLocal16, (char*)pLocal1 - 1);
        pLocal17->n00 &= (1 << (long long)pArg2) - 1;
    }
}
