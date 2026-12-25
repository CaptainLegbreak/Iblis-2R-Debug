// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5E70;
struct Object_143FE7BA0;
struct Object_143FE1A90;
struct Object_143FE1A90_1;
struct Object_143FE1A90_2;
struct Object_143FE1A90_3;
struct Object_143FE1A90_4;
struct Object_143FE1A90_5;
struct Object_143FE1A90
{
    char _unk0x00[0x378];
    void* p378;                         // 0x378
};
struct Object_143FE1A90_1
{
    long long _unk0x00[4];
};
struct Object_143FE1A90_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143FE1A90_3
{
    long long _unk0x00[3];
};
struct Object_143FE1A90_4
{
    long long _unk0x00[9];
};
struct Object_143FE1A90_5
{
    void* _unk0x00[3];
};

extern char g_00000001489DD4F7[];   // 0x00000001489DD4F7
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
// iblis: differs the result is used here
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
void sub_0000000143CF6E50(void*);   // 0x0000000143CF6E50
void sub_0000000143FE1BA0(void*, void*);   // 0x0000000143FE1BA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
void sub_0000000143FE5E40(void*, void*);   // 0x0000000143FE5E40
void* sub_0000000143FE6BC0(void*, void*, void*, void*);   // 0x0000000143FE6BC0
void* sub_0000000143FE7BA0(Object_143FE7BA0*, void*, void*);   // 0x0000000143FE7BA0

struct Both_143FE1A90 : Object_143FE1A90_3, Object_143FE1A90_4 {};
// 0x0000000143FE1A90
void sub_0000000143FE1A90(Object_143FE1A90* pArg1)
{
    if (!pArg1->p378)
    {
        Object_143FE1A90_1 tLocal1;
        sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal1));
        sub_0000000143FE2920(pArg1, &tLocal1);
        void* pLocal2 = ((Object_143FE1A90_2*)sub_0000000140F53D60())->p08;
        Both_143FE1A90 tLocal3;
        sub_0000000143FE7BA0((Object_143FE7BA0*)(&(Object_143FE1A90_3&)tLocal3), &tLocal1, pLocal2);
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143FE1BA0;
        Object_143FE1A90_5 tLocal7;
        sub_0000000143FE5E40(&(Object_143FE1A90_4&)tLocal3, sub_0000000143FE6BC0(&tLocal7, &pLocal5, &pLocal4, g_00000001489DD4F7));
        pArg1->p378 = sub_0000000143C5C7F0(&(Object_143FE1A90_3&)tLocal3);
        sub_0000000143CF6E50(&(Object_143FE1A90_3&)tLocal3);
        sub_0000000143CAD270(&tLocal1);
    }
}
