// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EE840;
struct Object_1403EE840_2;
struct Object_1403EE840_3;
struct Object_1403E8B60;
struct Object_1403E8B60_1;
struct Object_1403E8B60_2;
struct Object_1403E8B60_3;
struct Object_1403E8B60_4;
struct Object_1403E8B60_1;
struct Object_1403E8B60_1;
struct Object_1403E8B60
{
    void* _unk0x00[3];
};
struct Object_1403E8B60_1
{
    Object_1403E8B60_1() = default;
    Object_1403E8B60_1(int, int, int);
    void* _unk0x00[3];
};
struct Object_1403E8B60_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_1403E8B60_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1403E8B60_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

struct Class_1403EEB40
{
    Object_1403E8B60_1 sub_00000001403EEB40(void*);   // 0x00000001403EEB40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_00000001403E8980();   // 0x00000001403E8980
int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void sub_00000001403EC1C0(void*);   // 0x00000001403EC1C0
bool sub_00000001403EC840(void*, Object_1403E8B60_1 const&);   // 0x00000001403EC840
void* sub_00000001403EC8D0(void*);   // 0x00000001403EC8D0

struct Class_1403EE840
{
    Object_1403E8B60_1 sub_00000001403EE840(Object_1403E8B60_1);   // 0x00000001403EE840
    Object_1403E8B60_1 sub_00000001403EE7B0();   // 0x00000001403EE7B0
    void* _unk0x00[4];
};
struct Handlers_1403E8B60
{
    Class_1403EE840 tMap;               // 0x00
    void* p20;                          // 0x20
};

// 0x00000001403E8B60
void sub_00000001403E8B60(int nArg1)
{
    Handlers_1403E8B60* pLocal1 = (Handlers_1403E8B60*)sub_00000001403E8980();
    Object_1403E8B60 tLocal2;
    sub_00000001403EC1C0(&tLocal2);
L_3E8B81:;
    void* pLocal3 = pLocal1;
    *(Object_1403E8B60_1*)(&tLocal2) = ((Class_1403EEB40*)pLocal3)->sub_00000001403EEB40(&nArg1);
    if (sub_00000001403EC840(&tLocal2, pLocal1->tMap.sub_00000001403EE7B0()))
    {
        pLocal1->p20 = (void*)((long long)pLocal1->p20 | 1ULL << nArg1 - 1);
        int nLocal6 = 0;
        nArg1 = sub_00000001403EB1D0((int*)(&((Object_1403E8B60_4*)sub_00000001403EC8D0(&tLocal2))->n30), &nLocal6);
        Object_1403E8B60_1 tLocal8;
        pLocal1->tMap.sub_00000001403EE840(tLocal8 = *(Object_1403E8B60_1*)(&tLocal2));
        goto L_3E8B81;
    }
}
