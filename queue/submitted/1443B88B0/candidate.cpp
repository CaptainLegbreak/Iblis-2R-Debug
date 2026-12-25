// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B90E0;
struct Object_1443B88B0;
struct Object_1443B88B0_1;
struct Object_1443B88B0_2;
struct Object_1443B88B0_3;
struct Object_1443B88B0_2
{
    long long _unk0x00[4];
};
struct Object_1443B88B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_1443B88B0_2 a20[1];
};
struct Object_1443B88B0_1
{
    long long _unk0x00[2];
};
struct Object_1443B88B0_3
{
    long long _unk0x00[2];
};

extern char g_00000001443B9110[];   // 0x00000001443B9110
extern void* g_000000014B8A1198;   // 0x000000014B8A1198
extern void* g_000000014B8A11A0;   // 0x000000014B8A11A0
extern void* g_000000014B8A11A8;   // 0x000000014B8A11A8
extern void* g_000000014B8A11B0;   // 0x000000014B8A11B0
extern void* g_000000014B8A11B8;   // 0x000000014B8A11B8
extern void* g_000000014B8A11C0;   // 0x000000014B8A11C0
extern void* g_000000014B8A11C8;   // 0x000000014B8A11C8
extern void* g_000000014B8A11D0;   // 0x000000014B8A11D0
extern void* g_000000014B8A1378;   // 0x000000014B8A1378
void sub_0000000144300FD0(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x0000000144300FD0
void sub_0000000144301060(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x0000000144301060
void sub_00000001443010F0(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x00000001443010F0
void sub_0000000144301180(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x0000000144301180
void sub_0000000144301210(void*, void*, void*, void*, void*, int, void*, int, int, int);   // 0x0000000144301210
int sub_00000001443B8FE0(void*);   // 0x00000001443B8FE0
int sub_00000001443B9040(int, int, int, int);   // 0x00000001443B9040
void* sub_00000001443B90B0(int, int*);   // 0x00000001443B90B0
void* sub_00000001443B90E0(int, Object_1443B90E0*);   // 0x00000001443B90E0
int sub_00000001443B9130(int, int);   // 0x00000001443B9130

// 0x00000001443B88B0
void sub_00000001443B88B0(Object_1443B88B0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!sub_00000001443B9040(nArg2, nArg3, nArg4, nArg5))
    {
        pArg1->n00 = -1;
        pArg1->n04 = -1;
        return;
    }
    pArg1->n00 = sub_00000001443B9130(nArg2, nArg4);
    pArg1->n04 = sub_00000001443B9130(nArg3, nArg5);
    pArg1->n08 = (int)(long long)sub_00000001443B90B0(16, (int*)pArg1);
    pArg1->n0C = (int)(long long)sub_00000001443B90E0(16, (Object_1443B90E0*)pArg1);
    if (sub_00000001443B8FE0(pArg1))
    {
        pArg1->p10 = (void*)sub_00000001443B90B0;
        pArg1->p18 = (void*)sub_00000001443B90E0;
    }
    else
    {
        pArg1->p10 = g_00000001443B9110;
        pArg1->p18 = g_00000001443B9110;
    }
    if (pArg1->n08 == 16)
    {
        if (pArg1->n0C == 16)
        {
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[0] = (long long)g_000000014B8A1198;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[1] = (long long)g_000000014B8A11A0;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[0] = (long long)g_000000014B8A11A8;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[1] = (long long)g_000000014B8A11B8;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[0] = (long long)g_000000014B8A11B0;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[1] = (long long)g_000000014B8A11C0;
        }
        else
        {
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[0] = (long long)sub_0000000144301210;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[1] = (long long)sub_00000001443010F0;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[0] = (long long)sub_0000000144301210;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[1] = (long long)sub_00000001443010F0;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[0] = (long long)g_000000014B8A1378;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[1] = (long long)sub_0000000144300FD0;
        }
    }
    else
    {
        if (pArg1->n0C == 16)
        {
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[0] = (long long)sub_0000000144301180;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[1] = (long long)sub_0000000144301060;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[0] = (long long)g_000000014B8A1378;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[1] = (long long)sub_0000000144300FD0;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[0] = (long long)sub_0000000144301180;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[1] = (long long)sub_0000000144301060;
        }
        else
        {
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[0] = (long long)g_000000014B8A1378;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[0]))[1] = (long long)sub_0000000144300FD0;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[0] = (long long)g_000000014B8A1378;
            ((long long*)(&((Object_1443B88B0_1*)(&pArg1->a20[0]))[1]))[1] = (long long)sub_0000000144300FD0;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[0] = (long long)g_000000014B8A1378;
            ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[0]))[1] = (long long)sub_0000000144300FD0;
        }
    }
    if (pArg1->n08 != 16 || pArg1->n0C != 16)
    {
        ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[1]))[0] = (long long)g_000000014B8A1378;
        ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[1]))[1] = (long long)sub_0000000144300FD0;
        return;
    }
    ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[1]))[0] = (long long)g_000000014B8A11D0;
    ((long long*)(&((Object_1443B88B0_3*)(&pArg1->a20[1]))[1]))[1] = (long long)g_000000014B8A11C8;
}
