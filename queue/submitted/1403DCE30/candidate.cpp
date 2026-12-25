// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E5A0;
struct Object_1403D2A90;
struct Object_1403DC950;
struct Object_1403DCE30;
struct Object_1403DCE30_1;
struct Object_1403DCE30_2;
struct Object_1403DCE30_3;
struct Object_1403DCE30_4;
struct Object_1403DCE30
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
};
struct Object_1403DCE30_1
{
    void* p00;                          // 0x00
};
struct Object_1403DCE30_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403DCE30_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403DCE30_4
{
    void* p00;                          // 0x00
};

struct sub_00000001403E4190_Vector
{
    void sub_00000001403E4190();   // 0x00000001403E4190
    void* _unk0x00[1];
};
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_00000001403D1FD0(void*, void*);   // 0x00000001403D1FD0
void* sub_00000001403D2A90(void**, Object_1403D2A90*, Object_1403D2A90*, void*, unsigned char);   // 0x00000001403D2A90
// iblis: differs the caller passes 1 byte
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
bool sub_00000001403D57F0(void**, void*);   // 0x00000001403D57F0
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_00000001403E5250(void*, void*);   // 0x00000001403E5250

// 0x00000001403DCE30
void sub_00000001403DCE30(Object_1403DCE30* pArg1)
{
    ((sub_00000001403E4190_Vector*)(&pArg1->n90))->sub_00000001403E4190();
    void* pLocal1 = &pArg1->n30;
    if (sub_00000001403DC650(pLocal1) || !sub_000000014035E5A0((Object_14035E5A0*)pLocal1))
    {
        return;
    }
    void* pLocal2;
    FindMember(pLocal1, &pLocal2, (void*)"macroList");
    void* pLocal3;
    if (sub_00000001403D57F0(&pLocal2, ((Object_1403DCE30_1*)MemberEnd(pLocal1, &pLocal3))->p00))
    {
        return;
    }
    if (!sub_00000001403DC950((Object_1403DC950*)(&((Object_1403DCE30_2*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        return;
    }
    void* pLocal4 = &((Object_1403DCE30_2*)sub_00000001403574B0(&pLocal2))->n10;
    void* pLocal5;
    sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n90;
    sub_00000001403E5250(pLocal6, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal5));
    Object_1403DCE30_3 tLocal8 = {};
    unsigned char nLocal7 = tLocal8.n00;
    unsigned char nLocal9 = nLocal7;
    unsigned char nLocal10 = nLocal9;
    void* pLocal12;
    void* pLocal11 = ((Object_1403DCE30_4*)sub_00000001403D1FD0(&pLocal12, &pArg1->n90))->p00;
    void* pLocal13 = pLocal11;
    void* pLocal14 = pLocal13;
    void* pLocal15 = sub_00000001403E4670(&pLocal5);
    void* pLocal16 = sub_00000001403E40C0(&pLocal5);
    void* pLocal17;
    sub_00000001403D2A90(&pLocal17, (Object_1403D2A90*)pLocal16, (Object_1403D2A90*)pLocal15, pLocal14, nLocal10);
    sub_00000001403D4C20(&pLocal5);
}
