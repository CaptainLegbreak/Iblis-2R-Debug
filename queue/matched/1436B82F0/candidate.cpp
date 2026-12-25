// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436B82F0;
struct Object_1436B82F0_1;
struct Object_1436B82F0_2;
struct Object_1436B82F0_3;
struct Object_1436B82F0_4;
struct Object_1436B82F0_5;
struct Object_1436B82F0
{
    char _unk0x00[0x1D8];
    void* p1D8;                         // 0x1D8
    char _unk0x1E0[0x960];
    long long nB40;                     // 0xB40
    void* pB48;                         // 0xB48
    void* pB50;                         // 0xB50
    long long nB58;                     // 0xB58
    void* pB60;                         // 0xB60
    char _unk0xB68[0x4];
    int nB6C;                           // 0xB6C
    long long nB70;                     // 0xB70
    void* pB78;                         // 0xB78
    void* pB80;                         // 0xB80
    char _unk0xB88[0x5D0];
    void* p1158;                        // 0x1158
};
struct Object_1436B82F0_1
{
    void* _unk0x00[2];
};
struct Object_1436B82F0_2
{
    void* _unk0x00[2];
};
struct Object_1436B82F0_3
{
    void* _unk0x00[2];
};
struct Object_1436B82F0_5
{
    char _unk0x00[0xA];
};
struct Object_1436B82F0_4
{
    Object_1436B82F0_5 a00[6];
};

extern char g_0000000149AE0B98[];   // 0x0000000149AE0B98
extern char g_0000000149AE0BC8[];   // 0x0000000149AE0BC8
extern char g_0000000149AE0C00[];   // 0x0000000149AE0C00
int sub_000000014369C6A0(void*, void*, ...);   // 0x000000014369C6A0
int sub_00000001436B7AA0(void*, long long);   // 0x00000001436B7AA0
void* sub_00000001436B7BF0(void*, void*);   // 0x00000001436B7BF0
extern "C" int fflush(void*);

// 0x00000001436B82F0
int sub_00000001436B82F0(Object_1436B82F0* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = (void*)(pArg1->nB70 / 0xF4240);
    if (!(pArg1->nB6C & 128))
    {
        if (pArg1->p1158)
        {
            sub_000000014369C6A0(pArg1->p1D8, g_0000000149AE0B98, pArg1->p1158);
        }
        sub_000000014369C6A0(pArg1->p1D8, g_0000000149AE0C00);
        pArg1->nB6C |= 128;
    }
    if (pArg1->nB6C & 32 && (long long)pArg1->pB80 > 0)
    {
        pLocal4 = (void*)((long long)pArg1->pB48 / (long long)pArg1->pB80);
        if ((long long)pArg1->pB48 > 0x2710)
        {
            pLocal2 = (void*)(pArg1->nB58 / ((long long)pArg1->pB48 / 100));
        }
        else
        {
            if ((long long)pArg1->pB48 > 0)
            {
                pLocal2 = (void*)(pArg1->nB58 * 100 / (long long)pArg1->pB48);
            }
        }
    }
    if (pArg1->nB6C & 64 && (long long)pArg1->pB78 > 0)
    {
        pLocal5 = (void*)(pArg1->nB40 / (long long)pArg1->pB78);
        if (pArg1->nB40 > 0x2710)
        {
            pLocal1 = (void*)((long long)pArg1->pB50 / (pArg1->nB40 / 100));
        }
        else
        {
            if (pArg1->nB40 > 0)
            {
                pLocal1 = (void*)((long long)pArg1->pB50 * 100 / pArg1->nB40);
            }
        }
    }
    void* pLocal7 = (long long)pLocal4 > (long long)pLocal5 ? pLocal4 : pLocal5;
    Object_1436B82F0_1 tLocal8;
    sub_00000001436B7AA0(&tLocal8, (long long)pLocal7 > 0 ? (char*)pLocal7 - (char*)pLocal6 : 0);
    Object_1436B82F0_2 tLocal9;
    sub_00000001436B7AA0(&tLocal9, (long long)pLocal7);
    Object_1436B82F0_3 tLocal10;
    sub_00000001436B7AA0(&tLocal10, (long long)pLocal6);
    void* pLocal11 = (char*)(pArg1->nB6C & 32 ? (void*)pArg1->pB48 : (void*)pArg1->nB58) + (pArg1->nB6C & 64 ? pArg1->nB40 : (long long)pArg1->pB50);
    void* pLocal12 = (char*)pArg1->pB50 + pArg1->nB58;
    if ((long long)pLocal11 > 0x2710)
    {
        pLocal3 = (void*)((long long)pLocal12 / ((long long)pLocal11 / 100));
    }
    else
    {
        if ((long long)pLocal11 > 0)
        {
            pLocal3 = (void*)((long long)pLocal12 * 100 / (long long)pLocal11);
        }
    }
    Object_1436B82F0_4 tLocal13;
    sub_000000014369C6A0(pArg1->p1D8, g_0000000149AE0BC8, pLocal3, sub_00000001436B7BF0(pLocal11, &tLocal13.a00[2]), pLocal1, sub_00000001436B7BF0(pArg1->pB50, &tLocal13.a00[0]), pLocal2, sub_00000001436B7BF0((void*)pArg1->nB58, &tLocal13.a00[1]), sub_00000001436B7BF0(pArg1->pB78, &tLocal13.a00[3]), sub_00000001436B7BF0(pArg1->pB80, &tLocal13.a00[4]), &tLocal9, &tLocal10, &tLocal8, sub_00000001436B7BF0(pArg1->pB60, &tLocal13.a00[5]));
    return fflush(pArg1->p1D8);
}
