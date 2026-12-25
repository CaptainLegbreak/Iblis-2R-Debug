// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D2960;
struct Object_1403DC950;
struct Object_1403CE890;
struct Object_1403CE890_1;
struct Object_1403CE890_2;
struct Object_1403CE890_3;
struct Object_1403CE890
{
    void* p00;                          // 0x00
};
struct Object_1403CE890_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403CE890_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403CE890_3
{
    void* p00;                          // 0x00
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_00000001403D1FA0(void*, void*);   // 0x00000001403D1FA0
void* sub_00000001403D2960(void**, Object_1403D2960*, Object_1403D2960*, void*, unsigned char);   // 0x00000001403D2960
// iblis: differs the caller passes 1 byte
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
bool sub_00000001403E4630(void*);   // 0x00000001403E4630
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_00000001403E55B0(void*, void*);   // 0x00000001403E55B0

// 0x00000001403CE890
unsigned char sub_00000001403CE890(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_1403CE890*)MemberEnd(pArg1, &pLocal2))->p00))
    {
        void* pLocal3 = &((Object_1403CE890_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70((Object_1403DC950*)pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_1403CE890_2 tLocal7 = {};
        unsigned char nLocal6 = tLocal7.n00;
        unsigned char nLocal8 = nLocal6;
        unsigned char nLocal9 = nLocal8;
        void* pLocal11;
        void* pLocal10 = ((Object_1403CE890_3*)sub_00000001403D1FA0(&pLocal11, pArg3))->p00;
        void* pLocal12 = pLocal10;
        void* pLocal13 = pLocal12;
        void* pLocal14 = sub_00000001403E4670(pLocal5);
        void* pLocal15 = sub_00000001403E40C0(pLocal5);
        void* pLocal16;
        sub_00000001403D2960(&pLocal16, (Object_1403D2960*)pLocal15, (Object_1403D2960*)pLocal14, pLocal13, nLocal9);
        bool nLocal17 = !sub_00000001403E4630(pArg3);
        sub_00000001403D4C20(&pLocal4);
        return (unsigned char)nLocal17;
    }
    if (!nArg4)
    {
        sub_00000001403E55B0(pArg3, 0);
    }
    return 0;
}
