// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall SafeArrayGetLBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayGetUBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayAccessData(void*, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayUnaccessData(void*);
struct Object_1457EB9F0;
struct Object_1457EB9F0_1;
struct Object_1457EB9F0_2;
struct Object_1457EB9F0_3;
struct Object_1457EB9F0_4;
struct Object_1457EB9F0_5;
struct Object_1457EB9F0_6;
struct Object_1457EB9F0_7;
struct Object_1457EB9F0_8;
struct Object_1457EB9F0_9;
struct Object_1457EB9F0_10;
struct Object_1457EB9F0_11;
struct Object_1457EB9F0_12;
struct Object_1457EB9F0
{
    void* _unk0x00[3];
};
struct Object_1457EB9F0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    void* p08;                          // 0x08
};
struct Object_1457EB9F0_2
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_3
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_4
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_5
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_6
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_7
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_8
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_9
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_10
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_11
{
    void* _unk0x00[7];
};
struct Object_1457EB9F0_12
{
    long long _unk0x00[7];
};

extern char g_00000001494AC1E4[];   // 0x00000001494AC1E4
void sub_000000014337E900(void*);   // 0x000000014337E900
void* Url_14376D780(void*);   // 0x000000014376D780
void* sub_0000000143770070(void*, int);   // 0x0000000143770070
void* sub_0000000143770140(void*, int);   // 0x0000000143770140
void* sub_0000000143770210(void*, void*);   // 0x0000000143770210
void* sub_00000001437703B0(void*, int);   // 0x00000001437703B0
void* sub_0000000143770480(void*, void*);   // 0x0000000143770480
void* sub_0000000143770550(void*, float);   // 0x0000000143770550
void* sub_0000000143770630(void*, double);   // 0x0000000143770630
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void sub_00000001451FC460(void*, void*);   // 0x00000001451FC460
void sub_000000014579BF50(void*);   // 0x000000014579BF50
bool sub_00000001457EEC60(bool*, int);   // 0x00000001457EEC60
bool sub_00000001457EEC80(void*, int);   // 0x00000001457EEC80
int sub_00000001457EECA0(unsigned short*, int);   // 0x00000001457EECA0
unsigned short sub_00000001457EECC0(void*, int);   // 0x00000001457EECC0
int sub_00000001457EECE0(int*, int);   // 0x00000001457EECE0
int sub_00000001457EED00(void*, int);   // 0x00000001457EED00
float sub_00000001457EED20(float*, int);   // 0x00000001457EED20
double sub_00000001457EED40(double*, int);   // 0x00000001457EED40
void* sub_00000001457EED60(void*, int);   // 0x00000001457EED60
void* sub_00000001457EED80(void*, int);   // 0x00000001457EED80
void* sub_00000001457EEDA0(void*, int);   // 0x00000001457EEDA0
void sub_00000001457F0970(void*, void*);   // 0x00000001457F0970
void sub_00000001457F0A50(void*);   // 0x00000001457F0A50
void sub_00000001457F42E0(void*, void*);   // 0x00000001457F42E0

// 0x00000001457EB9F0
void* sub_00000001457EB9F0(void* pArg1, Object_1457EB9F0_1* pArg2)
{
    Object_1457EB9F0 tLocal1;
    sub_00000001457F0A50(&tLocal1);
    if (!(pArg2->n00 & 0x2000))
    {
        sub_00000001457F0970(pArg1, &tLocal1);
        sub_000000014579BF50(&tLocal1);
        return pArg1;
    }
    void* pLocal2 = pArg2->p08;
    int nLocal4;
    int nLocal3;
    if (SafeArrayGetLBound(pLocal2, 1, &nLocal3) < 0 || SafeArrayGetUBound(pLocal2, 1, &nLocal4) < 0)
    {
        sub_00000001457F0970(pArg1, &tLocal1);
        sub_000000014579BF50(&tLocal1);
        return pArg1;
    }
    void* pLocal6;
    int nLocal5 = SafeArrayAccessData(pLocal2, &pLocal6);
    if (nLocal5 < 0)
    {
        sub_00000001457F0970(pArg1, &tLocal1);
        sub_000000014579BF50(&tLocal1);
        return pArg1;
    }
    unsigned short nLocal7 = (unsigned short)(pArg2->n00 & 0xFFFFDFFF);
    int nLocal8 = nLocal3;
    for (; nLocal8 <= nLocal4; ++nLocal8)
    {
        Object_1457EB9F0_2 tLocal9;
        Url_14376D780(&tLocal9);
        switch ((int)nLocal7)
        {
        case 1:
            sub_00000001451FC460(&tLocal9, g_00000001494AC1E4);
            break;
        case 8:
            sub_00000001451FC460(&tLocal9, sub_00000001457EED60(pLocal6, nLocal8));
            break;
        case 31:
            sub_00000001451FC460(&tLocal9, sub_00000001457EED60(pLocal6, nLocal8));
            break;
        case 16:
            Object_1457EB9F0_3 tLocal10;
            sub_00000001451FC420(&tLocal9, sub_0000000143770070(&tLocal10, (char)sub_00000001457EEC60((bool*)pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal10);
            break;
        case 17:
            Object_1457EB9F0_4 tLocal11;
            sub_00000001451FC420(&tLocal9, sub_0000000143770070(&tLocal11, sub_00000001457EEC80(pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal11);
            break;
        case 2:
            Object_1457EB9F0_5 tLocal12;
            sub_00000001451FC420(&tLocal9, sub_0000000143770070(&tLocal12, (short)sub_00000001457EECA0((unsigned short*)pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal12);
            break;
        case 18:
            Object_1457EB9F0_6 tLocal13;
            sub_00000001451FC420(&tLocal9, sub_0000000143770070(&tLocal13, sub_00000001457EECC0(pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal13);
            break;
        case 3:
            Object_1457EB9F0_7 tLocal14;
            sub_00000001451FC420(&tLocal9, sub_0000000143770140(&tLocal14, sub_00000001457EECE0((int*)pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal14);
            break;
        case 19:
            Object_1457EB9F0_8 tLocal15;
            sub_00000001451FC420(&tLocal9, sub_00000001437703B0(&tLocal15, sub_00000001457EED00(pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal15);
            break;
        case 20:
            Object_1457EB9F0_9 tLocal16;
            sub_00000001451FC420(&tLocal9, sub_0000000143770210(&tLocal16, sub_00000001457EED80(pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal16);
            break;
        case 21:
            Object_1457EB9F0_10 tLocal17;
            sub_00000001451FC420(&tLocal9, sub_0000000143770480(&tLocal17, sub_00000001457EEDA0(pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal17);
            break;
        case 4:
            Object_1457EB9F0_11 tLocal18;
            sub_00000001451FC420(&tLocal9, sub_0000000143770550(&tLocal18, sub_00000001457EED20((float*)pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal18);
            break;
        case 5:
            Object_1457EB9F0_12 tLocal19;
            sub_00000001451FC420(&tLocal9, sub_0000000143770630(&tLocal19, sub_00000001457EED40((double*)pLocal6, nLocal8)));
            sub_000000014337E900(&tLocal19);
            break;
        case 11:
            sub_00000001451FC460(&tLocal9, (short)(*(unsigned short*)((char*)pArg2 + 8)) ? (void*)L"TRUE" : (void*)L"FALSE");
            break;
        default:
            sub_00000001451FC460(&tLocal9, (void*)L"(unknown)");
        }
        sub_00000001457F42E0(&tLocal1, &tLocal9);
        sub_000000014337E900(&tLocal9);
    }
    nLocal5 = SafeArrayUnaccessData(pLocal2);
    sub_00000001457F0970(pArg1, &tLocal1);
    sub_000000014579BF50(&tLocal1);
    return pArg1;
}
