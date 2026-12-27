// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144484A70;
struct Object_144484A70_1;
struct Object_144484A70_2;
struct Object_144484A70_3;
struct Object_144484A70
{
    char _unk0x00[0x19624];
    unsigned char n19624;               // 0x19624
    char _unk0x19625[0x13];
    unsigned char n19638;               // 0x19638
    char _unk0x19639[0x1167];
    unsigned char n1A7A0;               // 0x1A7A0
    char _unk0x1A7A1[0x225F];
    unsigned char n1CA00;               // 0x1CA00
};
struct Object_144484A70_1
{
    char _unk0x00[0x1DCB];
    unsigned char n1DCB;                // 0x1DCB
    char _unk0x1DCC[0x3];
    unsigned char n1DCF;                // 0x1DCF
};
struct Object_144484A70_2
{
    long long _unk0x00[4];
};
struct Object_144484A70_3
{
    void* _unk0x00[3];
};

void sub_00000001444848A0(void*, int, void*, void*, unsigned char*, unsigned char*, void**, void*);   // 0x00000001444848A0

struct Tag_144484A70_nLocal5 { unsigned char n00; unsigned char n01; unsigned char n02; };

extern char g_0000000148A2E290[];   // 0x0000000148A2E290
extern char g_0000000148A2E2A0[];   // 0x0000000148A2E2A0

// 0x0000000144484A70
void sub_0000000144484A70(Object_144484A70* pArg1)
{
    Object_144484A70_1* pLocal1 = (Object_144484A70_1*)(&pArg1->n1A7A0);
    void* pLocal2 = &pArg1->n1CA00;
    int nLocal3;
    Object_144484A70_2 tLocal4;
    sub_00000001444848A0(pLocal2, 5, (void*)"", g_0000000148A2E290, (unsigned char*)(&nLocal3), &pLocal1->n1DCB, (void**)(&tLocal4), &pArg1->n19624);
    Tag_144484A70_nLocal5 nLocal5;
    Object_144484A70_3 tLocal6;
    sub_00000001444848A0(pLocal2, 4, (void*)"", g_0000000148A2E2A0, (unsigned char*)(&nLocal5), &pLocal1->n1DCF, (void**)(&tLocal6), &pArg1->n19638);
}
