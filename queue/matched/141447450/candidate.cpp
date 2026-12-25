// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144D520;
struct Object_141447450;
struct Object_141447450_1;
struct Object_141447450_2;
struct Object_141447450_3;
struct Object_141447450_4;
struct Object_141447450
{
    void* p00;                          // 0x00
};
struct Object_141447450_1
{
    void* _unk0x00[2];
};
struct Object_141447450_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141447450_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141447450_4
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x87];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x3];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_000000014144B2E0(void*, int, void*, void*);   // 0x000000014144B2E0
void sub_000000014144BB10(void*, void*, void*, int);   // 0x000000014144BB10
void* sub_000000014144D520(Object_14144D520*, void*);   // 0x000000014144D520
void* sub_000000014144D860(void*);   // 0x000000014144D860
void sub_000000014144E180(void*);   // 0x000000014144E180
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141451840(void*, void*);   // 0x0000000141451840

// 0x0000000141447450
void sub_0000000141447450(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    void* pLocal3 = sub_000000014144B2E0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal1, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"equipmentLayers");
    Object_141447450_1 tLocal5;
    if (sub_0000000140357020(&pLocal4, ((Object_141447450*)sub_00000001410371E0(pArg4, &tLocal5))->p00))
    {
        void* pLocal6 = &((Object_141447450_2*)sub_00000001403574B0(&pLocal4))->n10;
        void* pLocal7;
        sub_00000001403DBB70(pLocal6, &pLocal7);
        void* pLocal8 = pLocal3;
        sub_0000000141451840(pLocal8, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal7));
        void* pLocal9 = &pLocal7;
        Object_141447450_3* pLocal10 = (Object_141447450_3*)sub_00000001403E40C0(pLocal9);
        void* pLocal11 = sub_00000001403E4670(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_141447450_3*)(&pLocal10->n10))
        {
            void* pLocal12 = pLocal10;
            Object_141447450_4 tLocal13;
            sub_000000014144E180(&tLocal13);
            sub_000000014144BB10(pLocal12, (void*)"layerName", &tLocal13, 1);
            sub_000000014144BB10(pLocal12, (void*)"animationStateName", &tLocal13.n84, 1);
            sub_000000014052CFF0(pLocal12, (void*)"useBlendOverride", &tLocal13.n10C, 1);
            void* pLocal14 = pLocal3;
            sub_000000014144D520((Object_14144D520*)pLocal14, sub_000000014144D860(&tLocal13));
        }
        sub_00000001403D4C20(&pLocal7);
    }
    sub_0000000141035170(pArg4);
}
