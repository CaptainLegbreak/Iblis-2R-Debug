// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E1B0;
struct Object_1403DC950;
struct Object_14144E290;
struct Object_141446800;
struct Object_141446800_1;
struct Object_141446800_2;
struct Object_141446800_3;
struct Object_141446800_4;
struct Object_141446800_5;
struct Object_141446800_6;
struct Object_141446800
{
    void* p00;                          // 0x00
};
struct Object_141446800_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141446800_2
{
    char _unk0x00[0x84];
    float f84;                          // 0x84
    float f88;                          // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
};
struct Object_141446800_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141446800_4
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x8F];
};
struct Object_141446800_5
{
    void* _unk0x00[3];
};
struct Object_141446800_6
{
    int _unk0x00[33];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
float sub_0000000140533620(void*);   // 0x0000000140533620
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_00000001410787A0(void*);   // 0x00000001410787A0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001412A3A20(void*, void*);   // 0x00000001412A3A20
void* sub_000000014144B4A0(void*, int, void*, void*);   // 0x000000014144B4A0
void sub_000000014144BB10(void*, void*, void*, int);   // 0x000000014144BB10
void* sub_000000014144CE20(void*, void*, void*, void*);   // 0x000000014144CE20
void* sub_000000014144E290(Object_14144E290*);   // 0x000000014144E290

// 0x0000000141446800
void sub_0000000141446800(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    Object_141446800_2* pLocal3 = (Object_141446800_2*)sub_000000014144B4A0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal1, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"controlOverrides");
    void* pLocal5;
    Object_141446800_4 tLocal12;
    if (sub_0000000140357020(&pLocal4, ((Object_141446800*)sub_00000001410371E0(pArg4, &pLocal5))->p00))
    {
        void* pLocal6 = &((Object_141446800_1*)sub_00000001403574B0(&pLocal4))->n10;
        void* pLocal7;
        sub_00000001403DBB70((Object_1403DC950*)pLocal6, &pLocal7);
        sub_00000001410787A0(&pLocal3->n90);
        void* pLocal8 = &pLocal7;
        Object_141446800_3* pLocal9 = (Object_141446800_3*)sub_00000001403E40C0(pLocal8);
        void* pLocal10 = sub_00000001403E4670(pLocal8);
        for (; pLocal9 != pLocal10; pLocal9 = (Object_141446800_3*)(&pLocal9->n10))
        {
            void* pLocal11 = pLocal9;
            sub_000000014144E290((Object_14144E290*)(&tLocal12));
            int nLocal13;
            sub_000000014052CCF0(pLocal11, (void*)"mode", &nLocal13, 1);
            sub_000000014144BB10(pLocal11, (void*)"aimLayerName", &tLocal12, 1);
            sub_000000014052CEF0(pLocal11, (void*)"blendInTime", (float*)(&tLocal12.n84), 1);
            sub_000000014052CEF0(pLocal11, (void*)"blendOutTime", (float*)(&tLocal12.n88), 1);
            void* pLocal14 = &pLocal3->n90;
            Object_141446800_5 tLocal15;
            sub_000000014144CE20(pLocal14, &tLocal15, &nLocal13, &tLocal12);
        }
        sub_00000001403D4C20(&pLocal7);
    }
    void* pLocal16;
    sub_0000000141037060(pArg4, &pLocal16, (void*)"aimLayerName");
    void* pLocal17;
    if (sub_0000000140357020(&pLocal16, ((Object_141446800*)sub_00000001410371E0(pArg4, &pLocal17))->p00))
    {
        sub_00000001412A3A20(&tLocal12.n90, sub_000000014035E1B0((Object_14035E1B0*)(&((Object_141446800_1*)sub_00000001403574B0(&pLocal16))->n10)));
        *(Object_141446800_6*)pLocal3 = *(Object_141446800_6*)(&tLocal12.n90);
    }
    void* pLocal18;
    sub_0000000141037060(pArg4, &pLocal18, (void*)"blendInTime");
    void* pLocal19;
    if (sub_0000000140357020(&pLocal18, ((Object_141446800*)sub_00000001410371E0(pArg4, &pLocal19))->p00))
    {
        pLocal3->f84 = sub_0000000140533620(&((Object_141446800_1*)sub_00000001403574B0(&pLocal18))->n10);
    }
    void* pLocal20;
    sub_0000000141037060(pArg4, &pLocal20, (void*)"blendOutTime");
    void* pLocal21;
    if (sub_0000000140357020(&pLocal20, ((Object_141446800*)sub_00000001410371E0(pArg4, &pLocal21))->p00))
    {
        pLocal3->f88 = sub_0000000140533620(&((Object_141446800_1*)sub_00000001403574B0(&pLocal20))->n10);
    }
    sub_0000000141035170(pArg4);
}
