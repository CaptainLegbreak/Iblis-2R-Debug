// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365C690;
struct Object_14365C8A0;
struct Object_14365C9D0;
struct Object_14365B390;
struct Object_14365B390_1;
struct Object_14365B390_2;
struct Object_14365B390
{
    void* _unk0x00[3];
};
struct Object_14365B390_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_14365B390_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void* sub_000000014360C2A0(void*, void*);   // 0x000000014360C2A0
void* sub_000000014365C120(void*, void*);   // 0x000000014365C120
void* sub_000000014365C690(Object_14365C690*, void*, unsigned char);   // 0x000000014365C690
void sub_000000014365C830(void*);   // 0x000000014365C830
void* sub_000000014365C8A0(Object_14365C8A0*);   // 0x000000014365C8A0
void* sub_000000014365C900(void*);   // 0x000000014365C900
void sub_000000014365C9D0(void**, Object_14365C9D0*);   // 0x000000014365C9D0

// 0x000000014365B390
void* sub_000000014365B390(Object_14365B390_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14365B390 tLocal1;
    sub_000000014365C690((Object_14365C690*)(&tLocal1), pArg3, nArg4);
    void* pLocal2 = &pArg1->n20;
    Object_14365B390_2* pLocal3 = (Object_14365B390_2*)sub_000000014365C120(pLocal2, &tLocal1);
    if (pLocal3)
    {
        void* pLocal4 = &pLocal3->n10;
        if (sub_000000014365C900(pLocal4) != sub_000000014365C8A0((Object_14365C8A0*)(&pArg1->n10)))
        {
            sub_000000014365C830(sub_000000014365C900(pLocal4));
            void* pLocal5 = &pArg1->n10;
            sub_000000014365C9D0((void**)pLocal5, (Object_14365C9D0*)sub_000000014365C900(pLocal4));
        }
        sub_0000000143601960(pArg2, pLocal4);
        return pArg2;
    }
    sub_000000014360C2A0(pArg2, 0);
    return pArg2;
}
