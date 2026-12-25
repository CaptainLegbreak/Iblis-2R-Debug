// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DynArray;
struct Object_1419E4D50;
struct Object_1419E4D50_1;
struct Object_1419E54C0;
struct Object_1419E8F50;
struct sub_00000001403BEC40_Arg;
struct sub_00000001403BEC40_Arg
{
    sub_00000001403BEC40_Arg(void*, void*);   // 0x00000001403BEC40
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403BEC40_Arg(const sub_00000001403BEC40_Arg&);
    char _unk0x00[0x10];
};
struct Object_1419E4D50_1
{
    char _unk0x00;
};
struct Object_1419E4D50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Object_1419E54C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1419E8F50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140396240(void*);   // 0x0000000140396240
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000141610730(void*);   // 0x0000000141610730
void sub_00000001419E40C0(Object_1419E8F50*, char*);   // 0x00000001419E40C0
bool sub_00000001419E4D10(void*, int);   // 0x00000001419E4D10
void* sub_00000001419E77D0(void*, void*);   // 0x00000001419E77D0
void* sub_00000001419E96B0(void*, void*);   // 0x00000001419E96B0
void* sub_00000001419E9980(void*, void*);   // 0x00000001419E9980
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
void* sub_00000001419F4D40(void*, sub_00000001403BEC40_Arg, char, unsigned char);   // 0x00000001419F4D40
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x00000001419E4D50
void sub_00000001419E4D50(Object_1419E8F50* pArg1)
{
    if (!sub_00000001419E4D10(pArg1, 1))
        return;
    void* pLocal1 = &g_000000014AF75448->n38;
    if (sub_00000001403975D0(pLocal1))
        return;
    if (*(char*)sub_0000000141610730(pLocal1) != 10)
        sub_000000014033D8E0(pLocal1, (void*)"\n");
    Object_1419E4D50* pLocal2 = nullptr;
    long long nLocal3 = 0;
    for (;;)
    {
        nLocal3 = (long long)sub_00000001419E9B50(pLocal1, 10, &pLocal2->n01);
        if (nLocal3 == -1)
            break;
        DynArray tLocal4;
        sub_00000001419F4D40(&tLocal4, sub_00000001403BEC40_Arg((void*)((long long)sub_000000014033DF70(pLocal1) + (long long)pLocal2), (void*)(nLocal3 - (long long)pLocal2 + 0)), 61, 1);
        if (sub_00000001403B8000(&tLocal4) == (void*)2)
        {
            Object_1419E4D50_1 tLocal5 = {};
            sub_00000001419E77D0(sub_00000001403C02D0(&tLocal4, nullptr), &tLocal5);
            void* pLocal6 = sub_00000001403C02D0(&tLocal4, nullptr);
            if (*(char*)sub_00000001419E96B0(pLocal6, nullptr) == 35)
            {
                pLocal2 = (Object_1419E4D50*)(nLocal3 + 1);
                sub_0000000140335530(&tLocal4);
                continue;
            }
            while (!sub_00000001403975D0(sub_00000001403C02D0(&tLocal4, (void*)1)) && *(char*)sub_0000000140396240(sub_00000001403C02D0(&tLocal4, (void*)1)) == 32)
            {
                void* pLocal7 = sub_00000001403C02D0(&tLocal4, (void*)1);
                void* pLocal8 = sub_0000000140396240(sub_00000001403C02D0(&tLocal4, (void*)1));
                sub_00000001419E9980(pLocal7, pLocal8);
            }
            void* pLocal9 = sub_000000014033DC20(sub_00000001403C02D0(&tLocal4, nullptr));
            void* pLocal10 = sub_000000014033DC20(&pArg1->n00);
            if (!sub_0000000143776CB0(pLocal10, pLocal9))
            {
                if (sub_000000014066A300(&pArg1->n88, sub_00000001403C02D0(&tLocal4, (void*)1)))
                {
                    void* pLocal11 = sub_000000014033DC20(sub_00000001403C02D0(&tLocal4, (void*)1));
                    void* pLocal12 = sub_000000014033DC20(&pArg1->n00);
                    sub_00000001403B8B90((void*)"# Loaded %s from file with value %s\n", pLocal12, pLocal11);
                }
                sub_00000001419E40C0(pArg1, (char*)sub_000000014033DC20(sub_00000001403C02D0(&tLocal4, (void*)1)));
                sub_0000000140335530(&tLocal4);
                break;
            }
        }
        pLocal2 = (Object_1419E4D50*)(nLocal3 + 1);
        sub_0000000140335530(&tLocal4);
    }
}
