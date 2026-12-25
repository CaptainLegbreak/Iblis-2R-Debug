// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F9240_1;
struct Object_1432F9240_2;
struct Object_1432F8EB0;
struct Object_1432F8EB0_1;
struct Object_1432F8EB0_2;
struct Object_1432F8EB0_3;
struct Object_1432F8EB0_4;
struct Object_1432F8EB0
{
    void* _unk0x00[5];
};
struct Object_1432F8EB0_1
{
    long long _unk0x00[5];
};
struct Object_1432F8EB0_2
{
    void* _unk0x00[5];
    void* p28;                          // 0x28
};
struct Object_1432F8EB0_3
{
    void* _unk0x00[5];
};
struct Object_1432F8EB0_4
{
    void* _unk0x00[5];
};

void sub_00000001432F9240(Object_1432F9240_1*, unsigned char, int, void*, Object_1432F9240_2*);   // 0x00000001432F9240
void* sub_0000000143321080(void*);   // 0x0000000143321080
void* sub_0000000143321CD0(void*);   // 0x0000000143321CD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143322DB0(void*);   // 0x0000000143322DB0
void sub_0000000143323220(void*);   // 0x0000000143323220

// 0x00000001432F8EB0
void sub_00000001432F8EB0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1432F8EB0 tLocal1;
    sub_0000000143321080(&tLocal1);
    *(Object_1432F8EB0_1*)(&tLocal1) = *(Object_1432F8EB0_1*)pArg4;
    Object_1432F8EB0_2 tLocal2;
    *(Object_1432F8EB0_1*)(&tLocal2) = *(Object_1432F8EB0_1*)pArg5;
    Object_1432F8EB0_3 tLocal3 = {};
    sub_0000000143321CD0(&tLocal3);
    *(Object_1432F8EB0_1*)pArg4 = *(Object_1432F8EB0_1*)(&tLocal3);
    sub_0000000143323220(&tLocal3);
    Object_1432F8EB0_4 tLocal4 = {};
    sub_0000000143321CD0(&tLocal4);
    *(Object_1432F8EB0_1*)pArg5 = *(Object_1432F8EB0_1*)(&tLocal4);
    sub_0000000143323220(&tLocal4);
    tLocal2.p28 = pArg6;
    sub_00000001432F9240((Object_1432F9240_1*)pArg1, 0, nArg2, pArg3, (Object_1432F9240_2*)(&tLocal1));
    sub_0000000143322DB0(&tLocal1);
}
