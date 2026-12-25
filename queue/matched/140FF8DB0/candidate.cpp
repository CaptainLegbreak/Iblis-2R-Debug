// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FF8DB0;
struct Object_140FF8DB0_1;
struct Object_140FF8DB0_2;
struct Object_140FF8DB0_2;
struct Object_140FF8DB0_4;
struct Object_140FF8DB0_2;
struct Object_140FF8DB0_6;
struct Object_140FF8DB0_2;
struct Object_140FF8DB0_8;
struct Object_140FF8DB0_2;
struct Object_140FF8DB0_10;
struct Object_140FF8DB0
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_1
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_2
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_4
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_6
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_8
{
    void* _unk0x00[2];
};
struct Object_140FF8DB0_10
{
    void* _unk0x00[2];
};

void sub_0000000140FCB2C0(void*, void*, void*);   // 0x0000000140FCB2C0
struct Class_140FF8DB0_140FEA6F0
{
    void* sub_0000000140FEA6F0(void*);   // 0x0000000140FEA6F0
};
void* sub_0000000140FF5D40(void*, void*);   // 0x0000000140FF5D40
void* sub_0000000140FF5D70(void*, void*);   // 0x0000000140FF5D70
void* sub_0000000140FF9020(void*, void*, Object_140FF8DB0_2, void*);   // 0x0000000140FF9020
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140FF9520(void*, void*, Object_140FF8DB0_2, void*);   // 0x0000000140FF9520
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140FFC570(void*, void*, Object_140FF8DB0_2);   // 0x0000000140FFC570
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140FF8DB0
void* sub_0000000140FF8DB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140FF8DB0 tLocal2;
    void* pLocal1 = sub_0000000140FF5D40(pArg1, &tLocal2);
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg3;
    Object_140FF8DB0_1 tLocal6;
    if ((long long)((Class_140FF8DB0_140FEA6F0*)(pLocal3))->sub_0000000140FEA6F0(pLocal1) < (long long)((void*)(((Class_140FF8DB0_140FEA6F0*)((sub_0000000140FF5D70(pArg1, &tLocal6))))->sub_0000000140FEA6F0(pLocal4))))
    {
        Object_140FF8DB0_4 tLocal10;
        void* pLocal9 = sub_0000000140FF9520(pArg1, &tLocal10, *(Object_140FF8DB0_2*)pArg3, pArg4);
        Object_140FF8DB0_6 tLocal13;
        void* pLocal12 = sub_0000000140FFC570(pArg1, &tLocal13, *(Object_140FF8DB0_2*)pArg3);
        sub_0000000140FCB2C0(pArg2, pLocal9, pLocal12);
        return pArg2;
    }
    else
    {
        Object_140FF8DB0_8 tLocal16;
        void* pLocal15 = sub_0000000140FFC570(pArg1, &tLocal16, *(Object_140FF8DB0_2*)pArg3);
        Object_140FF8DB0_10 tLocal19;
        void* pLocal18 = sub_0000000140FF9020(pArg1, &tLocal19, *(Object_140FF8DB0_2*)pArg3, pArg4);
        sub_0000000140FCB2C0(pArg2, pLocal15, pLocal18);
        return pArg2;
    }
}
