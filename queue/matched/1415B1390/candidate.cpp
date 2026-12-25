// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_14069E350;
struct Object_1415B1300;
struct Object_1415B1390;
struct Object_1415B1390
{
    void* _unk0x00[2];
};
struct Interface_1415B1390
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11();
};
struct Interface_1415B1390_1
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
};
struct Interface_1415B1390_2
{
    virtual void vf0();
    virtual void vf1();
};

extern char g_0000000145FA1590[];   // 0x0000000145FA1590
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void CopyFields(void*, void*, void*);   // 0x00000001415B21C0

namespace Widget { void* AddCopy(void* pArg1, void* pArg2, void* pArg3); }
// 0x00000001415B1390
void* Widget::AddCopy(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B1390 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145FA1590, 1);
    void* pLocal3 = ((Interface_1415B1390*)pArg2)->vf11();
    void* pLocal4 = ((Interface_1415B1390_1*)pLocal3)->vf1(pArg3 ? pArg3 : sub_0000000140699950(pArg2), pArg1);
    CopyFields(pLocal4, pArg2, pLocal3);
    unsigned int nLocal5 = 0;
    for (; (void*)(unsigned long long)nLocal5 < sub_000000014069E350((Object_14069E350*)pArg2); ++nLocal5)
    {
        Widget::AddCopy(pLocal4, sub_00000001415B1770(pArg2, nLocal5), 0);
    }
    ((Interface_1415B1390*)pArg2)->vf5(pLocal4);
    ((Interface_1415B1390_2*)pLocal4)->vf1();
    sub_00000001415B1300((Object_1415B1300*)pArg1, pLocal4);
    void* pLocal1 = pLocal4;
    sub_000000014033AAB0(&tLocal2);
    return pLocal1;
}
