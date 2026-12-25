// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA2B10;
struct Object_142F7C770;
struct Object_142F7C770_1;
struct Object_142F8D170;
struct Object_142FA2680;
struct Object_142F74B00;
struct Object_142F74B00_1;
struct Object_142F74B00_2;
struct Object_142F74B00_3;
struct Object_142F74B00_4;
struct Object_142F74B00
{
    char _unk0x00[0xC98];
    unsigned char nC98;                 // 0xC98
    char _unk0xC99[0x17];
    unsigned char nCB0;                 // 0xCB0
};
struct Object_142F74B00_1
{
    long long _unk0x00[10];
};
struct Object_142F74B00_2
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_142F74B00_3
{
    void* _unk0x00[3];
    unsigned short _unk0x18;
};
struct Object_142F74B00_4
{
    void* _unk0x00[3];
};

void sub_0000000142CE85F0(void*);   // 0x0000000142CE85F0
int sub_0000000142E8AEA0(void*);   // 0x0000000142E8AEA0
void* sub_0000000142EA2B10(Object_142EA2B10*);   // 0x0000000142EA2B10
void* sub_0000000142F7C770(Object_142F7C770*, Object_142F7C770_1*, void*);   // 0x0000000142F7C770
void* sub_0000000142F8D170(Object_142F8D170*, void*, void*);   // 0x0000000142F8D170
void sub_0000000142FA0AD0(void*, void*);   // 0x0000000142FA0AD0
void sub_0000000142FA18F0(void*);   // 0x0000000142FA18F0
void sub_0000000142FA2680(Object_142FA2680*, void*);   // 0x0000000142FA2680

// one object in the frame
struct Group_142F74B00_5
{
    void* pLocal5;
    Object_142F74B00_2 tLocal6;
};

// 0x0000000142F74B00
void sub_0000000142F74B00(Object_142F74B00* pArg1)
{
    sub_0000000142CE85F0(&pArg1->nC98);
    sub_0000000142FA18F0(&pArg1->nCB0);
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        Object_142F74B00_1 tLocal2;
        sub_0000000142EA2B10((Object_142EA2B10*)(&tLocal2));
        void* pLocal3 = &pArg1->nC98;
        int nLocal4 = sub_0000000142E8AEA0(&tLocal2);
        sub_0000000142FA2680((Object_142FA2680*)pLocal3, &nLocal4);
        Group_142F74B00_5 tGroup5;
        tGroup5.pLocal5 = &pArg1->nCB0;
        tGroup5.tLocal6.n00 = nLocal1;
        void* pLocal7 = &pArg1->nC98;
        void* pLocal8;
        sub_0000000142FA0AD0(pLocal7, &pLocal8);
        int nLocal9 = sub_0000000142E8AEA0(&tLocal2);
        Object_142F74B00_4 tLocal11;
        Object_142F74B00_3 tLocal10;
        sub_0000000142F8D170((Object_142F8D170*)tGroup5.pLocal5, &tLocal10, sub_0000000142F7C770((Object_142F7C770*)(&tLocal11), (Object_142F7C770_1*)(&nLocal9), &tGroup5.tLocal6));
    }
}
