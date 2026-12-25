// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144867A50;
struct Object_14486D000;
struct Object_144A13030;
struct Object_144863030;
struct Object_144863030_1;
struct Object_144863030_2;
struct Object_144867A50
{
    Object_144867A50(void*, void*, void*);   // 0x0000000144867A50
    Object_144867A50(const Object_144867A50&);
    void* _unk0x00[13];
};
struct Object_144863030
{
    long long _unk0x00[7];
};
struct Object_144863030_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_144863030_2
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000143C5FA40(int*, void*);   // 0x0000000143C5FA40
int sub_0000000143C60160(void*);   // 0x0000000143C60160
void sub_0000000144864450(void*, Object_144867A50);   // 0x0000000144864450
// iblis: differs an object is passed by value
void* sub_00000001448678C0(void*);   // 0x00000001448678C0
void* sub_0000000144867910(void*);   // 0x0000000144867910
void sub_00000001448699A0(void*);   // 0x00000001448699A0
void sub_000000014486D000(Object_14486D000*, int);   // 0x000000014486D000
void* sub_000000014486D310(void*);   // 0x000000014486D310
void* sub_000000014486D920(void*);   // 0x000000014486D920
void sub_000000014486ED90(void*, int);   // 0x000000014486ED90
void sub_000000014486EDD0(void*, int);   // 0x000000014486EDD0
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030
void sub_0000000144CB9690(void*);   // 0x0000000144CB9690
void sub_0000000144CB96F0(void*);   // 0x0000000144CB96F0

// 0x0000000144863030
void sub_0000000144863030(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_144863030 tLocal1;
    sub_0000000144CB9690(&tLocal1);
    void* pLocal2 = pArg2;
    Object_144863030_1* pLocal3 = (Object_144863030_1*)sub_000000014486D310(pLocal2);
    void* pLocal4 = sub_000000014486D920(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_144863030_1*)(&pLocal3->n04))
    {
        void* pLocal5 = pLocal3;
        sub_000000014486D000((Object_14486D000*)(&tLocal1), sub_0000000143C60160(pLocal5));
    }
    switch (nArg3)
    {
    case 0:
        int nLocal6;
        sub_000000014486ED90(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal6, (void*)"png")));
        break;
    case 1:
        int nLocal7;
        sub_000000014486ED90(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal7, (void*)"svg")));
    }
    switch (nArg4)
    {
    case 0:
        int nLocal8;
        sub_000000014486EDD0(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal8, (void*)"none")));
        break;
    case 1:
        int nLocal9;
        sub_000000014486EDD0(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal9, (void*)"s")));
        break;
    case 2:
        int nLocal10;
        sub_000000014486EDD0(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal10, (void*)"m")));
        break;
    case 3:
        int nLocal11;
        sub_000000014486EDD0(&tLocal1, sub_0000000143C60160(sub_0000000143C5FA40(&nLocal11, (void*)"l")));
    }
    Object_144863030_2 tLocal12;
    sub_0000000144864450(&tLocal12, Object_144867A50{ sub_00000001448678C0(pArg5), sub_0000000144867910(&tLocal1), pArg1 });
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal12);
    ((sub_0000000140064930_Slot*)(&tLocal12))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000144CB96F0(&tLocal1);
    sub_00000001448699A0(pArg5);
}
