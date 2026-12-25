// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403558F0;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_141065160;
struct Object_1417C38D0;
struct Object_1417C38D0_1;
struct Object_1417C38D0_2;
struct Object_1417C38D0_3;
struct Object_1417C38D0_4;
struct Object_1417C38D0_5;
struct Object_1417C38D0_6;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_1417C38D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1417C38D0_1
{
    void* p00;                          // 0x00
};
struct Object_1417C38D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1417C38D0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1417C38D0_4
{
    long long _unk0x00[38];
};
struct Object_1417C38D0_5
{
    void* _unk0x00[2];
};
struct Object_1417C38D0_6
{
    void* _unk0x00[2];
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void sub_00000001417C35B0(void*, void*, void*);   // 0x00000001417C35B0
void* sub_00000001417CAB30(void*, void*, Object_141065160);   // 0x00000001417CAB30
// iblis: differs an object is passed by value
void sub_00000001417CDE50(void*, void*);   // 0x00000001417CDE50

// 0x00000001417C38D0
void sub_00000001417C38D0(Object_1417C38D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    sub_0000000141037060(pLocal1, &pLocal2, pArg2);
    void* pLocal3 = pArg1->p00;
    void* pLocal4;
    if (sub_0000000140357020(&pLocal2, ((Object_1417C38D0_1*)sub_00000001410371E0(pLocal3, &pLocal4))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1417C38D0_2*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        void* pLocal5 = &((Object_1417C38D0_2*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal6;
        sub_00000001403DBB70((Object_1403DC950*)pLocal5, &pLocal6);
        void* pLocal7 = &pLocal6;
        Object_1417C38D0_3* pLocal8 = (Object_1417C38D0_3*)sub_00000001403E40C0(pLocal7);
        void* pLocal9 = sub_00000001403E4670(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_1417C38D0_3*)(&pLocal8->n10))
        {
            void* pLocal10 = pLocal8;
            if (!sub_000000014035E5A0((Object_14035E5A0*)pLocal10))
            {
                continue;
            }
            void* pLocal11;
            sub_00000001410370F0(pLocal10, &pLocal11);
            void* pLocal12;
            sub_0000000141037060(&pLocal11, &pLocal12, (void*)"filename");
            void* pLocal13;
            if (sub_0000000140357020(&pLocal12, ((Object_1417C38D0_1*)sub_00000001410371E0(&pLocal11, &pLocal13))->p00) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_1417C38D0_2*)sub_00000001403574B0(&pLocal12))->n10)))
            {
                Object_1417C38D0_4 tLocal14;
                sub_00000001403558F0((Object_1403558F0*)(&tLocal14), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_1417C38D0_2*)sub_00000001403574B0(&pLocal12))->n10)));
                Object_1417C38D0_5 tLocal15;
                sub_00000001417CAB30(pArg3, &tLocal15, Object_141065160(&tLocal14));
                void* pLocal16 = pArg1->p08;
                Object_1417C38D0_6 tLocal17;
                sub_00000001417C35B0(&tLocal17, &tLocal15, 0);
                sub_00000001417CDE50(pLocal16, &tLocal17);
                sub_0000000141066B20(&tLocal17);
                ((SharedRef_141066C60*)(&tLocal15))->SharedRef_141066C60::~SharedRef_141066C60();
                ((Object_141321170_1404270D0*)(&tLocal14))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            }
            sub_0000000141035170(&pLocal11);
        }
        sub_00000001403D4C20(&pLocal6);
    }
}
