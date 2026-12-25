// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_1419E5120;
struct Object_1419E5120_1;
struct Object_1419E5120_2;
struct Object_1419E54C0;
struct sub_00000001403BEC40_Arg;
struct sub_00000001403BEC40_Arg
{
    sub_00000001403BEC40_Arg(void*, void*);   // 0x00000001403BEC40
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403BEC40_Arg(const sub_00000001403BEC40_Arg&);
    char _unk0x00[0x10];
};
struct Object_1419E5120_2
{
    char _unk0x00;
};
struct Object_1419E5120_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1419E5120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x37];
    unsigned char n88;                      // 0x88
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1419E54C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x57];
    unsigned char n90;                      // 0x90
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403C3A70(void*, void*, void*, void*);   // 0x00000001403C3A70
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void sub_00000001419E48F0();   // 0x00000001419E48F0
bool sub_00000001419E4D10(void*, int);   // 0x00000001419E4D10
void* sub_00000001419E7880(void*, void*);   // 0x00000001419E7880
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
void* sub_00000001419F4D40(void*, sub_00000001403BEC40_Arg, char, unsigned char);   // 0x00000001419F4D40
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001419E5120
void sub_00000001419E5120(Object_1419E5120* pArg1, unsigned char nArg2)
{
    if (!sub_00000001419E4D10(pArg1, 1))
        return;
    void* pLocal1 = &g_000000014AF75448->n38;
    Object_1419E5120_1* pLocal2 = nullptr;
    long long nLocal3 = 0;
    unsigned char nLocal4 = 0;
    for (;;)
    {
        nLocal3 = (long long)sub_00000001419E9B50(pLocal1, 10, &pLocal2->n01);
        if (nLocal3 == -1)
            break;
        DynArray tLocal5;
        sub_00000001419F4D40(&tLocal5, sub_00000001403BEC40_Arg((void*)((long long)sub_000000014033DF70(pLocal1) + (long long)pLocal2), (void*)(nLocal3 - (long long)pLocal2 + 0)), 61, 1);
        if (sub_00000001403B8000(&tLocal5) > nullptr)
        {
            Object_1419E5120_2 tLocal6 = {};
            sub_00000001419E7880(sub_00000001403C02D0(&tLocal5, nullptr), &tLocal6);
            void* pLocal7 = sub_000000014033DC20(sub_00000001403C02D0(&tLocal5, nullptr));
            void* pLocal8 = sub_000000014033DC20(&pArg1->n00);
            if (!SStrCmpI(pLocal8, pLocal7))
            {
                nLocal4 = 1;
                Buffer tLocal9;
                InlineString16(&tLocal9);
                void* pLocal10 = sub_000000014033DC20(&pArg1->n88);
                void* pLocal11 = sub_000000014033DC20(&pArg1->n00);
                sub_00000001404109E0(&tLocal9, (void*)"%s = %s", pLocal11, pLocal10);
                sub_00000001403C3A70(pLocal1, pLocal2, (void*)(nLocal3 - (long long)pLocal2), &tLocal9);
                FreeBuffer(tLocal9);
                sub_0000000140335530(&tLocal5);
                break;
                FreeBuffer(tLocal9);
            }
        }
        pLocal2 = (Object_1419E5120_1*)(nLocal3 + 1);
        sub_0000000140335530(&tLocal5);
    }
    if (!nLocal4)
    {
        sub_000000014033D8E0(pLocal1, (void*)"\n");
        if (!sub_00000001403975D0(&pArg1->n50))
        {
            Buffer tLocal12;
            unsigned char nLocal13;
            sub_00000001403353E0(&tLocal12, (void const*)"#  ", (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001403C2910(&tLocal12, &pArg1->n50);
            sub_000000014059CD00(&tLocal12, (void*)"\n", (void*)"\n# ");
            sub_000000014033DA40(pLocal1, (void*)"%s\n", sub_000000014033DC20(&tLocal12));
            FreeBuffer(tLocal12);
        }
        void* pLocal14 = sub_000000014033DC20(&pArg1->n88);
        void* pLocal15 = sub_000000014033DC20(&pArg1->n00);
        sub_000000014033DA40(pLocal1, (void*)"%s = %s\n", pLocal15, pLocal14);
    }
    g_000000014AF75448->n90 = 1;
    if (nArg2)
        sub_00000001419E48F0();
}
