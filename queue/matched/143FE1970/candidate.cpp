// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5E70;
struct Object_143FE1890_1;
struct Object_143FE20B0_3;
struct Object_143FE20B0_5;
struct Object_143FE7C20;
struct Object_143FE1970;
struct Object_143FE1970_1;
struct Object_143FE1970_2;
struct Object_143FE1970_3;
struct Object_143FE1970_4;
struct Object_143FE1970
{
    long long _unk0x00[3];
};
struct Object_143FE1970_1
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x54];
    int n1C0;                           // 0x1C0
};
struct Object_143FE1970_2
{
    long long _unk0x00[3];
};
struct Object_143FE1970_3
{
    long long _unk0x00[11];
};
struct Object_143FE1970_4
{
    void* _unk0x00[3];
};

extern char g_00000001489DD4F7[];   // 0x00000001489DD4F7
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
void sub_0000000143CF6EA0(void*);   // 0x0000000143CF6EA0
void sub_0000000143FE1890(Object_143FE1890_1*);   // 0x0000000143FE1890
void sub_0000000143FE20B0(Object_143FE20B0_3*, Object_143FE20B0_5*);   // 0x0000000143FE20B0
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
void sub_0000000143FE5E40(void*, void*);   // 0x0000000143FE5E40
void* sub_0000000143FE6BC0(void*, void*, void*, void*);   // 0x0000000143FE6BC0
void* sub_0000000143FE7C20(Object_143FE7C20*, void*, int, void*, void*);   // 0x0000000143FE7C20

struct Both_143FE1970 : Object_143FE1970_2, Object_143FE1970_3 {};
// 0x0000000143FE1970
void sub_0000000143FE1970(Object_143FE1970_1* pArg1)
{
    Object_143FE1970 tLocal1;
    sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal1));
    sub_0000000143FE2920(pArg1, &tLocal1);
    Both_143FE1970 tLocal2;
    sub_0000000143FE7C20((Object_143FE7C20*)(&(Object_143FE1970_2&)tLocal2), &tLocal1, pArg1->n1C0, (void*)(long long)((pArg1->n1C0 - 1) * pArg1->n168), (void*)(long long)pArg1->n168);
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_0000000143FE20B0;
    Object_143FE1970_4 tLocal6;
    sub_0000000143FE5E40(&(Object_143FE1970_3&)tLocal2, sub_0000000143FE6BC0(&tLocal6, &pLocal4, &pLocal3, g_00000001489DD4F7));
    sub_0000000143C5C7F0(&(Object_143FE1970_2&)tLocal2);
    sub_0000000143FE1890((Object_143FE1890_1*)pArg1);
    sub_0000000143CF6EA0(&(Object_143FE1970_2&)tLocal2);
    sub_0000000143CAD270(&tLocal1);
}
