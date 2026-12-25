// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415D8460_1;
struct Object_143CD5E70;
struct Object_143FE0B40;
struct Object_143FE1170;
struct Object_143FE1170_1;
struct Object_143FE1170_2;
struct Object_143FE1170_3;
struct Object_143FE1170
{
    char _unk0x00[0x18];
};
struct Object_143FE1170_1
{
    char _unk0x00[0x1C0];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0x1CC];
    unsigned char n390;                 // 0x390
};
struct Object_143FE1170_2
{
    long long _unk0x00[5];
};
struct Object_143FE1170_3
{
    Object_143FE1170_3() = default; Object_143FE1170_3(int);
    int _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
void sub_0000000143FE0B40(Object_143FE0B40*);   // 0x0000000143FE0B40
void sub_0000000143FE0FA0(void*, int);   // 0x0000000143FE0FA0
void sub_0000000143FE1970(void*);   // 0x0000000143FE1970
void sub_0000000143FE1A90(void*);   // 0x0000000143FE1A90
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
void* sub_0000000143FE8740(void*, void*);   // 0x0000000143FE8740

// 0x0000000143FE1170
void sub_0000000143FE1170(Object_143FE1170_1* pArg1)
{
    Object_143FE1170 tLocal1;
    sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal1));
    sub_0000000143FE2920(pArg1, &tLocal1);
    void* pLocal2 = &pArg1->n390;
    void* pLocal3 = sub_0000000143FE8740(pLocal2, &tLocal1);
    int nLocal4 = 1;
    sub_0000000143FE0FA0(pArg1, sub_0000000140FAF850(pLocal3, &nLocal4));
    sub_0000000143FE0B40((Object_143FE0B40*)pArg1);
    sub_0000000143FE1970(pArg1);
    sub_0000000143FE1A90(pArg1);
    void* pLocal5 = sub_000000014069D660(pArg1, (void*)"PageNumber");
    if (pLocal5)
    {
        Object_143FE1170_2 tLocal7;
        void* pLocal6 = sub_000000014376F6D0(&tLocal7, pArg1->n1C0);
        Object_143FE1170_3 tLocal8;
        ((sub_00000001403C03E0_Pair*)pLocal6)->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000143CAD270(&tLocal1);
}
