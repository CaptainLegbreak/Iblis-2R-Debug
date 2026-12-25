// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B02C0;
struct Object_1404B02C0_1;
struct Object_1404B02C0_2;
struct Object_1404B02C0_3;
struct Object_1404B02C0_4;
struct Object_1404B02C0_5;
struct Object_1404B02C0_6;
struct Object_1404B02C0_7;
struct UNIT;
struct Object_1404B02C0_7
{
    char _unk0x00[0x50];
};
struct Object_1404B02C0_6
{
    char _unk0x00[0x30];
};
struct Object_1404B02C0_5
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_4
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_3
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_2
{
    char _unk0x00[0x18];
};
struct Object_1404B02C0_1
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_1404B02C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
long long sub_000000014038F990(char*);   // 0x000000014038F990
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
float sub_000000014040E250(void*);   // 0x000000014040E250
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
int sub_0000000140421A40(void*);   // 0x0000000140421A40
bool sub_0000000140421D10();   // 0x0000000140421D10
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
int sub_00000001404B2860(UNIT*);   // 0x00000001404B2860
int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001404B3010(unsigned int);   // 0x00000001404B3010
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_00000001404B5980(void*, void*);   // 0x00000001404B5980
bool sub_00000001404B59B0(void*, void*);   // 0x00000001404B59B0
void* sub_00000001404B62D0(void*, void*);   // 0x00000001404B62D0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001404B6650(void*, void*);   // 0x00000001404B6650
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_00000001404B7D20(void*);   // 0x00000001404B7D20
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410A5710(void*, void*, void*, unsigned char);   // 0x00000001410A5710
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014113B8C0(void*, void*, void*);   // 0x000000014113B8C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404B02C0
int sub_00000001404B02C0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 0)
    {
        Object_1404B02C0* pLocal3 = (Object_1404B02C0*)sub_00000001404B3010(sub_00000001404B2DA0(pArg1));
        if (pLocal3)
            nLocal2 = pLocal3->n28;
    }
    if (nLocal1 == 1)
    {
        Object_1404B02C0_1* pLocal4 = (Object_1404B02C0_1*)sub_00000001404B3060(pArg1);
        if (!pLocal4)
            return 0;
        nLocal2 = pLocal4->n54;
    }
    if (nLocal2 == 0)
        return 0;
    if (sub_0000000140421D10())
    {
        void* pLocal5 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        void* pLocal6 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
        void* pLocal7;
        sub_00000001410A5710(pLocal6, &pLocal7, pArg1, 0);
        if (sub_00000001404B5980(&pLocal7, nullptr) && pLocal5)
        {
            Object_1404B02C0_2 tLocal8;
            sub_000000014113B8C0(pLocal5, &tLocal8, pArg1);
            if (sub_00000001404B6780(&tLocal8))
            {
                void* pLocal9 = sub_00000001404B7D20(&((Object_1404B02C0_3*)sub_00000001403888E0(&pLocal7))->n4250);
                void* pLocal10;
                void* pLocal11;
                if (sub_00000001404B59B0(&pLocal9, &tLocal8) && !sub_00000001403975D0((pLocal10 = &((Object_1404B02C0_4*)sub_00000001403888E0(&pLocal7))->n4250, (pLocal11 = *(void**)sub_00000001404B67A0(&tLocal8), sub_00000001404B6650(pLocal10, pLocal11)))))
                {
                    void* pLocal12 = &((Object_1404B02C0_5*)sub_00000001403888E0(&pLocal7))->n4250;
                    void* pLocal13 = *(void**)sub_00000001404B67A0(&tLocal8);
                    Object_1404B02C0_6 tLocal14;
                    sub_00000001404B62D0(&tLocal14, sub_00000001404B6650(pLocal12, pLocal13));
                    Object_1404B02C0_7 tLocal15;
                    sub_00000001404262F0(&tLocal15);
                    switch (nLocal2)
                    {
                    case 2816:
                        sub_000000014033D8E0(&tLocal15, (void*)"heavy_");
                        break;
                    case 2768:
                        sub_000000014033D8E0(&tLocal15, (void*)"medium_");
                        break;
                    default:
                        sub_000000014033D8E0(&tLocal15, (void*)"light_");
                    }
                    sub_000000014033D8E0(&tLocal15, nArg2 != 0 ? (void*)"run_" : (void*)"walk_");
                    sub_00000001403C2910(&tLocal15, &tLocal14);
                    sub_000000014033D8E0(&tLocal15, (void*)"_1");
                    int nLocal16 = sub_0000000140421A40(sub_000000014033DC20(&tLocal15));
                    if (nLocal16 != 0)
                    {
                        int nLocal17 = nLocal16;
                        sub_0000000140426DF0(&tLocal15);
                        sub_000000014040E250(&tLocal14);
                        sub_00000001404B6510(&tLocal8);
                        sub_0000000140386E50(&pLocal7);
                        return nLocal17;
                    }
                    sub_0000000140426DF0(&tLocal15);
                    sub_000000014040E250(&tLocal14);
                }
            }
            sub_00000001404B6510(&tLocal8);
        }
        sub_0000000140386E50(&pLocal7);
    }
    int nLocal18 = sub_00000001404B2860(pArg1);
    if (nLocal2 == 0xAA0 || nLocal2 == 0xAD0 || nLocal2 == 0xB00)
    {
        switch (nLocal18)
        {
        case 2:
            nLocal2 += 4;
            break;
        case 3:
            nLocal2 += 8;
            break;
        case 4:
            nLocal2 += 12;
            break;
        case 6:
            nLocal2 += 20;
            break;
        case 5:
            nLocal2 += 16;
        }
        if (nArg2 != 0)
            nLocal2 += 24;
    }
    return nLocal2;
}
