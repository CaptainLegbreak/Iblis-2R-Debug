// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14488FBC0;
struct Object_144A13030;
struct Object_1448AA2F0;
struct Object_1448AA2F0_1;
struct Object_1448AA2F0_2;
struct Object_1448AA2F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1448AA2F0_1
{
    void* _unk0x00[28];
};
struct Object_1448AA2F0_2
{
    long long _unk0x00[4];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_000000014488FBC0(Object_14488FBC0*, void*, void*);   // 0x000000014488FBC0
void sub_0000000144895A40(void*, void*);   // 0x0000000144895A40
void* sub_000000014489FF10(void*, void*, void*, void*, void*);   // 0x000000014489FF10
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// one object in the frame
struct Group_1448AA2F0_1
{
    void* pLocal1;
    Object_1448AA2F0_1 tLocal3;
};

struct Joined_tGroup1_tLocal5
{
    Group_1448AA2F0_1 a;
    Object_1448AA2F0_2 b;
};

// 0x00000001448AA2F0
void sub_00000001448AA2F0(Object_1448AA2F0* pArg1, int nArg2, void* pArg3)
{
    Joined_tGroup1_tLocal5 tJoined;
    tJoined.a.pLocal1 = pArg1->p00;
    void* pLocal2 = &tJoined.a.tLocal3;
    void* pLocal4 = (void*)sub_000000014488FBC0;
    sub_0000000144895A40(&tJoined.b, sub_000000014489FF10(pLocal2, &pLocal4, &pArg1->p00, &pArg1->n08, pArg3));
    sub_0000000144A13030((Object_144A13030*)tJoined.a.pLocal1, &tJoined.b);
    ((sub_0000000140064930_Slot*)(&tJoined.b))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
