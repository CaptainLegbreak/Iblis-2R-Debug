// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14065DEA0;
struct Object_14065DEA0_1;
struct Object_14065DEA0_2;
struct Object_14065DEA0_3;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_14065DEA0_3
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
};
struct Object_14065DEA0_2
{
    void* _unk0x00[2];
};
struct Object_14065DEA0_1
{
    void* _unk0x00[2];
};
struct Object_14065DEA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140369580();   // 0x0000000140369580
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void sub_0000000140411210();   // 0x0000000140411210
void* sub_0000000140689A50(void*);   // 0x0000000140689A50
void* sub_000000014068AD40(void*);   // 0x000000014068AD40
void sub_0000000140876060();   // 0x0000000140876060
float sub_0000000140BAA500(int);   // 0x0000000140BAA500
bool sub_0000000140BAA520();   // 0x0000000140BAA520
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F900(char const*, bool);   // 0x000000014294F900
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x000000014065DEA0
int sub_000000014065DEA0(Object_14065DEA0* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    if (sub_0000000142991060((void*)"QA Debug Tools", &pArg1->n00, 0))
    {
        if (sub_0000000140369580())
        {
            if (sub_0000000140BAA520())
            {
                Object_14065DEA0_1 tLocal2;
                sub_000000014294E3C0(sub_00000001403D46C0(&tLocal2, 0.0f, 1.0f, 0.0f, 1.0f), (void*)"** CHEATS ENABLED **");
            }
            else
            {
                Object_14065DEA0_2 tLocal3;
                sub_000000014294E3C0(sub_00000001403D46C0(&tLocal3, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"** CHEATS DISABLED **");
            }
            if (sub_000000014294F900((char const*)"Cheats ON", sub_0000000140BAA520() == true ? true : false))
                sub_0000000140BAA500(1);
            sub_0000000142996790(0.0f, -1.0f);
            if (sub_000000014294F900((char const*)"Cheat OFF", !sub_0000000140BAA520() ? true : false))
                sub_0000000140BAA500(0);
        }
        void* pLocal4 = &pArg1->n08;
        Object_14065DEA0_3* pLocal5 = (Object_14065DEA0_3*)sub_0000000140689A50(pLocal4);
        for (Object_14065DEA0_3* pLocal6 = (Object_14065DEA0_3*)sub_000000014068AD40(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_14065DEA0_3* pLocal7 = pLocal5;
            void* pLocal8;
            void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f);
            void* pLocal10 = sub_000000014033DC20(&pLocal7->n08);
            if (sub_000000014294EC40(pLocal10, pLocal9))
                pLocal7->b00 = !pLocal7->b00;
        }
        void* pLocal11;
        if (sub_000000014294EC40((void*)"Learn All Skills", sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f)))
        {
            unsigned char nLocal12;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"allskills 5", sub_0000000140335370(&nLocal12)));
        }
        void* pLocal13;
        if (sub_000000014294EC40((void*)"Reveal Automap", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
            sub_0000000140411210();
    }
    if (nLocal1 && !pArg1->n00)
        sub_0000000140876060();
    return sub_0000000142994530();
}
