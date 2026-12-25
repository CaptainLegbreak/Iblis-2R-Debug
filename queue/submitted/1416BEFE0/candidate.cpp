// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14069E520;
struct Object_1407447A0;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_141614940;
struct Object_1416BEFE0;
struct Object_1416BEFE0_1;
struct Object_1416BEFE0_2;
struct Object_1416BEFE0_3;
struct Object_1416BEFE0_4;
struct Object_1416BEFE0_5;
struct Object_1416BEFE0_6;
struct Object_1416BEFE0_7;
struct Object_1416BEFE0_8;
struct Object_1416BEFE0_9;
struct Object_1416BEFE0_10;
struct Object_1416BEFE0
{
    long long _unk0x00[20];
};
struct Object_1416BEFE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1416BEFE0_2
{
    void* _unk0x00[20];
};
struct Object_1416BEFE0_3
{
    void* _unk0x00[5];
};
struct Object_1416BEFE0_4
{
    void* _unk0x00[2];
};
struct Object_1416BEFE0_5
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1416BEFE0_6
{
    void* _unk0x00[5];
};
struct Object_1416BEFE0_7
{
    void* _unk0x00[2];
};
struct Object_1416BEFE0_8
{
    void* _unk0x00[6];
};
struct Object_1416BEFE0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416BEFE0_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_000000014047ED70(void*, void*, void*);   // 0x000000014047ED70
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
float GetScale_14019F160();   // 0x000000014158F060
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void sub_00000001416C3D10(void*, void*);   // 0x00000001416C3D10
void sub_00000001416C3D60(void*, void*);   // 0x00000001416C3D60
bool sub_00000001416C72B0(void*);   // 0x00000001416C72B0
void* sub_00000001416C7D90(void*);   // 0x00000001416C7D90
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380

// 0x00000001416BEFE0
void sub_00000001416BEFE0(void* pArg1, Object_1416BEFE0_1* pArg2, void* pArg3)
{
    Object_1416BEFE0 tLocal1;
    sub_00000001416C3D60(&tLocal1, &pArg2->n10);
    void* pLocal2 = &pArg2->n10;
    void* pLocal3 = &pArg2->n10;
    Object_1416BEFE0_2 tLocal4;
    Object_1416BEFE0_3 tLocal5;
    sub_00000001416C3D10(&tLocal4, substr(pLocal2, &tLocal5, 0, sub_000000014047ED70(pLocal3, (void*)"#", (void*)0xFFFFFFFFFFFFFFFFULL)));
    FreeBuffer(*(Buffer*)(&tLocal5));
    if (sub_0000000140336690())
    {
        Object_1416BEFE0_4 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pArg3, &tLocal6);
        void* pLocal7 = sub_00000001408D9F50(pArg3);
        if (pLocal7)
        {
            sub_0000000141614940((Object_141614940*)pLocal7, &tLocal1);
        }
    }
    else
    {
        Object_1416BEFE0_5* pLocal8 = (Object_1416BEFE0_5*)pArg2;
        if (sub_00000001416C72B0(&pLocal8->n1E8))
        {
            Object_1416BEFE0_6 tLocal9;
            sub_000000014038C1A0(&tLocal4, (Object_14038C1A0*)sub_0000000140583050(sub_0000000140583090(&tLocal9, (void*)" (", sub_00000001416C7D90(&pLocal8->n1E8)), (void*)")"));
            FreeBuffer(*(Buffer*)(&tLocal9));
        }
        Object_1416BEFE0_7 tLocal10;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal10);
        sub_00000001415D8460((Object_1415D8460_1*)pArg3, &tLocal10);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pArg3) && sub_00000001416C72B0(&pLocal8->n1E8))
        {
            Object_1416BEFE0_8 tLocal11;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(sub_0000000140583090(&tLocal11, (void*)" (", sub_00000001416C7D90(&pLocal8->n1E8)), (void*)")"));
            FreeBuffer(*(Buffer*)(&tLocal11));
        }
        void* pLocal12 = sub_000000014072BAA0(pArg3, (void*)"FullNameTooltip");
        if (pLocal12)
        {
            float fLocal13 = GetScale_14019F160();
            void* pLocal14 = sub_000000014069E520((Object_14069E520*)pArg3);
            void* pLocal15 = c_str(sub_00000001407447A0((Object_1407447A0*)pArg3));
            Object_1416BEFE0_9 tLocal16;
            tLocal16.n00 = sub_00000001416D2380(pLocal15, pLocal14, fLocal13);
            void* pLocal17;
            tLocal16.n04 = ((Object_1416BEFE0_10*)sub_000000014069E460(pArg3, &pLocal17))->n04;
            sub_00000001415B4760(pLocal12, &tLocal16);
            sub_000000014072C340(pLocal12, &tLocal1);
        }
    }
    DestroyRepeated(&tLocal4);
    DestroyRepeated(&tLocal1);
}
