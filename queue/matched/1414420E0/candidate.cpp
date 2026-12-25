// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DC950;
struct Object_14144B840_2;
struct Object_14144E040;
struct Object_141451300_1;
struct Object_1414420E0;
struct Object_1414420E0_1;
struct Object_1414420E0_2;
struct Object_1414420E0_3;
struct Object_1414420E0_4;
struct Object_1414420E0_5;
struct Object_1414420E0
{
    void* p00;                          // 0x00
};
struct Object_1414420E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1414420E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1414420E0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1414420E0_4
{
    long long _unk0x00[18];
};
struct Object_1414420E0_5
{
    char _unk0x00[0x268];
    unsigned char n268;                 // 0x268
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
bool sub_000000014144B840(void*, void*, Object_14144B840_2*, int);   // 0x000000014144B840
void sub_000000014144BB10(void*, void*, void*, int);   // 0x000000014144BB10
void* sub_000000014144D1B0(void*, int);   // 0x000000014144D1B0
void* sub_000000014144E040(Object_14144E040*);   // 0x000000014144E040
void sub_0000000141451300(Object_141451300_1*, void*);   // 0x0000000141451300

// one object in the frame
struct Group_1414420E0_10
{
    Object_1414420E0_3 tLocal10;
    float fLocal11;
    float fLocal12;
    Object_1414420E0_4 tLocal13;
};

// 0x00000001414420E0
void sub_00000001414420E0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1414420E0_5* pLocal1 = (Object_1414420E0_5*)sub_000000014144D1B0(pArg1, nArg2);
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"animationOptions");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, ((Object_1414420E0*)sub_00000001410371E0(pArg4, &pLocal3))->p00))
    {
        void* pLocal4 = &((Object_1414420E0_1*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
        void* pLocal6 = &pLocal5;
        Object_1414420E0_2* pLocal7 = (Object_1414420E0_2*)sub_00000001403E40C0(pLocal6);
        void* pLocal8 = sub_00000001403E4670(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_1414420E0_2*)(&pLocal7->n10))
        {
            void* pLocal9 = pLocal7;
            Group_1414420E0_10 tGroup10;

            sub_000000014144E040((Object_14144E040*)(&tGroup10.tLocal10));
            sub_000000014052CFF0(pLocal9, (void*)"validForWalk", &tGroup10.tLocal10, 1);
            sub_000000014052CFF0(pLocal9, (void*)"validForRun", &tGroup10.tLocal10.n01, 1);
            sub_000000014052CFF0(pLocal9, (void*)"validInsideTown", &tGroup10.tLocal10.n02, 1);
            sub_000000014052CFF0(pLocal9, (void*)"validOutsideTown", &tGroup10.tLocal10.n03, 1);
            sub_000000014052CEF0(pLocal9, (void*)"minMoveSpeed", (float*)(&tGroup10.tLocal10.n04), 1);
            sub_000000014052CEF0(pLocal9, (void*)"maxMoveSpeed", &tGroup10.fLocal11, 1);
            sub_000000014052CEF0(pLocal9, (void*)"baseMoveSpeed", &tGroup10.fLocal12, 1);
            sub_000000014144BB10(pLocal9, (void*)"animationName", &tGroup10.tLocal13, 1);
            void* pLocal14 = pLocal1;
            sub_0000000141451300((Object_141451300_1*)pLocal14, &tGroup10.tLocal10);
        }
        sub_00000001403D4C20(&pLocal5);
    }
    sub_000000014144B840(pArg4, (void*)"defaultAnimationName", (Object_14144B840_2*)(&pLocal1->n268), 1);
    sub_0000000141035170(pArg4);
}
