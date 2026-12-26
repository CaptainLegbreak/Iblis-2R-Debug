// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C52C0;
struct Object_1403C52C0_1;
struct Object_1403C52C0_2;
struct Object_1403C52C0_3;
struct Object_1403C52C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1403C52C0_1
{
    void* p00;                          // 0x00
};
struct Object_1403C52C0_2
{
    long long _unk0x00[1];
};
struct Object_1403C52C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long n28;                      // 0x28
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
bool sub_00000001403C65D0(void*, void*);   // 0x00000001403C65D0
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001403D5970(void*, void*);   // 0x00000001403D5970
void* sub_00000001403E5770(void*);   // 0x00000001403E5770
bool sub_0000000140404390();   // 0x0000000140404390
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
bool sub_000000014158FC90();   // 0x000000014158FC90

// 0x00000001403C52C0
bool sub_00000001403C52C0(Object_1403C52C0* pArg1)
{
    if ((void*)(long long)pArg1->n18 >= sub_00000001403E5770(pArg1))
    {
        return true;
    }
    void* pLocal2;
    unsigned char nLocal1 = !sub_0000000140404390() && !sub_000000014158FC90() && (sub_000000014036B460(0) || PrismCutsceneIsPlaying()) && !sub_00000001403C65D0(&pArg1->p20, sub_00000001403D4130(&pLocal2)) ? false : true;
    if (nLocal1)
    {
        void* pLocal3;
        *(Object_1403C52C0_2*)&pArg1->p20 = *(Object_1403C52C0_2*)&((Object_1403C52C0_1*)sub_00000001403981F0(&pLocal3))->p00;
    }
    else
    {
        void* pLocal5;
        void* pLocal4;
        sub_000000014037A720(&pLocal4, sub_00000001403981F0(&pLocal5), &pArg1->p20);
        void* pLocal6 = pArg1;
        void* pLocal8;
        unsigned char nLocal9 = (long long)((void*)(sub_0000000140347B40(sub_0000000140381240(&pLocal8, &pLocal4)))) >= ((Object_1403C52C0_3*)sub_00000001403D5970(pLocal6, (void*)(long long)pArg1->n18))->n28 ? true : false;
        if (nLocal9)
        {
            void* pLocal10 = pArg1;
            void* pLocal11 = (void*)(long long)pArg1->n18;
            ++pArg1->n18;
            void* tmpLocal7 = sub_00000001403D5970(pLocal10, pLocal11);
            sub_000000014038C0B0(&((Object_1403C52C0_3*)tmpLocal7)->n00);
            void* pLocal12;
            *(Object_1403C52C0_2*)&pArg1->p20 = *(Object_1403C52C0_2*)&((Object_1403C52C0_1*)sub_00000001403981F0(&pLocal12))->p00;
        }
    }
    return false;
}
