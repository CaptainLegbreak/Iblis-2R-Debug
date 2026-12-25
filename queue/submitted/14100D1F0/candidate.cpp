// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141003ED0_3;
struct Object_1410081E0;
struct Object_14100CC80;
struct Object_141419230_2;
struct Object_141430EC0_1;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Object_143EAD070;
struct Object_14100D1F0;
struct Object_14100D1F0_1;
struct Object_14100D1F0_2;
struct Object_14100D1F0_3;
struct Object_14100D1F0_3;
struct Object_14100D1F0_3;
struct Object_14100D1F0_6;
struct Object_14100D1F0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_14100D1F0_1
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_14100D1F0_2
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    double f20;                         // 0x20
    double f28;                         // 0x28
    void* _unk0x30[1];
};
struct Object_14100D1F0_3
{
    void* _unk0x00[2];
};
struct Object_14100D1F0_6
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

extern void* g_000000014A96B730;   // 0x000000014A96B730
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_0000000141003ED0(void*, void*, void*, Object_141003ED0_3*);   // 0x0000000141003ED0
void sub_00000001410081E0(Object_1410081E0*, void*, float, float, float, float, void*);   // 0x00000001410081E0
void sub_00000001410088F0(unsigned char);   // 0x00000001410088F0
void* sub_000000014100CC80(Object_14100CC80*, int, int, void*, unsigned char);   // 0x000000014100CC80
int sub_00000001411352C0();   // 0x00000001411352C0
int sub_0000000141135720();   // 0x0000000141135720
void sub_0000000141419230(Object_141419230_2*, int, int, void*, float, float, int, int);   // 0x0000000141419230
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void* sub_0000000141430EC0(Object_141430EC0_1**);   // 0x0000000141430EC0
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0
void* sub_0000000143EAD070(Object_143EAD070*);   // 0x0000000143EAD070

// 0x000000014100D1F0
int sub_000000014100D1F0(Object_14100D1F0* pArg1, int nArg2, int nArg3, void* pArg4, Object_14100D1F0_1* pArg5, unsigned char nArg6)
{
    Object_14100D1F0_6* pLocal1 = (Object_14100D1F0_6*)sub_000000014100CC80((Object_14100CC80*)pArg1, nArg2, nArg3, pArg4, nArg6);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001410088F0(0);
    float fLocal2 = (float)(unsigned int)sub_0000000143EACDD0((Object_143EACDD0*)pArg1->p50);
    float fLocal3 = (float)(unsigned int)sub_0000000143EACE30((Object_143EACE30*)pArg1->p50);
    int nLocal4 = sub_0000000143EACE90((Object_143EACE90*)pArg1->p50);
    int nLocal5 = sub_0000000143EACEF0(pArg1->p50);
    if (pArg5->n44)
    {
        fLocal3 = fLocal3 / 2.0f;
        nLocal5 = nLocal5 / 2;
        nLocal4 += nLocal5;
    }
    Object_14100D1F0_2 tLocal6;
    if (sub_00000001411352C0() && sub_0000000141135720() != 256)
    {
        nLocal4 = nLocal4 * sub_0000000141135720() / 256;
        nLocal5 = nLocal5 * sub_0000000141135720() / 256;
        tLocal6.p00 = sub_0000000141430EC0((Object_141430EC0_1**)pLocal1);
        tLocal6.f08 = (float)(*(int*)((char*)&tLocal6 + 0) * sub_0000000141135720() / 256) / (float)(*(int*)((char*)&tLocal6 + 0));
        tLocal6.f0C = (float)(*(int*)((char*)&tLocal6 + 4) * sub_0000000141135720() / 256) / (float)(*(int*)((char*)&tLocal6 + 4));
        fLocal2 *= tLocal6.f08;
        fLocal3 *= tLocal6.f0C;
    }
    sub_0000000141419230((Object_141419230_2*)sub_0000000143EAD070((Object_143EAD070*)pArg1->p50), nArg2, nArg3, pArg5, fLocal2, fLocal3, nLocal4, nLocal5);
    if (sub_0000000140FFCA80())
    {
        sub_00000001410081E0((Object_1410081E0*)pLocal1, g_000000014A96B730, (float)nArg2 + (float)nLocal4, (float)nArg3 + (float)nLocal5, fLocal2, fLocal3, pArg5);
    }
    tLocal6.f10 = 0.0f;
    tLocal6.f14 = 0.0f;
    *(void**)&tLocal6.f20 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal6 + 16)), 0);
    tLocal6.f18 = 1.0f;
    tLocal6.f1C = 1.0f;
    *(void**)&tLocal6.f28 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal6 + 24)), 0);
    float aLocal7[] = { *(float*)&*(int*)((char*)&tLocal6 + 32), *(float*)&*(int*)((char*)&tLocal6 + 36), *(float*)&*(int*)((char*)&tLocal6 + 40), *(float*)&*(int*)((char*)&tLocal6 + 44) };
    float aLocal9[] = { (float)nLocal4, (float)nLocal5, fLocal2, fLocal3 };
    Object_14100D1F0_3 tLocal8;
    tLocal8 = *(Object_14100D1F0_3*)aLocal7;
    Object_14100D1F0_3 tLocal10;
    tLocal10 = *(Object_14100D1F0_3*)aLocal9;
    sub_0000000141003ED0(pLocal1->p30, &tLocal10, &tLocal8, (Object_141003ED0_3*)pArg5);
    return 1;
}
