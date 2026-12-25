// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DA4870;
struct Object_142DA4870_1;
struct Object_142DA4870_2;
struct Object_142DA4870_3;
struct Object_142DA4870_4;
struct Object_142DA4870_5;
struct Object_142DA4870_4;
struct Object_142DA4870_4;
struct Object_142DA4870_4;
struct Object_142DA4870_9;
struct Object_142DA4870_4;
struct Object_142DA4870_4;
struct Object_142DA4870_12;
struct Object_142DA4870_4;
struct Object_142DA4870
{
    long long _unk0x00[164];
};
struct Object_142DA4870_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142DA4870_2
{
    void* p00;                          // 0x00
};
struct Object_142DA4870_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142DA4870_4
{
    long long _unk0x00[2];
};
struct Object_142DA4870_5
{
    long long _unk0x00[2];
};
struct Object_142DA4870_9
{
    long long _unk0x00[2];
};
struct Object_142DA4870_12
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_0000000141AF1430(void*, void*);   // 0x0000000141AF1430
void sub_0000000141AF5CD0(void*);   // 0x0000000141AF5CD0
bool sub_0000000141AF7640(void*, void*);   // 0x0000000141AF7640
void* sub_0000000141AFA500(void*);   // 0x0000000141AFA500
void* sub_0000000141B069C0(void*);   // 0x0000000141B069C0
void* sub_00000001426F0610(void*, void*);   // 0x00000001426F0610
void* sub_00000001426F06A0(void*, void*);   // 0x00000001426F06A0
void* sub_0000000142DCCAC0(void*, void*);   // 0x0000000142DCCAC0
void* sub_0000000142DCD430(void**, void*, void*, void*, unsigned char);   // 0x0000000142DCD430
// iblis: differs the caller passes 1 byte
void sub_0000000142DDB1E0(void*, void*);   // 0x0000000142DDB1E0
void sub_0000000142DDB240(void*);   // 0x0000000142DDB240
void sub_0000000142DE2580(void*);   // 0x0000000142DE2580

// one object in the frame
struct Group_142DA4870_20
{
    Object_142DA4870_12 tLocal20;
    Object_142DA4870_4 tLocal21;
};

// 0x0000000142DA4870
void* sub_0000000142DA4870(void* pArg1, void* pArg2)
{
    Object_142DA4870 tLocal1;
    sub_0000000142DDB240(&tLocal1);
    void* pLocal2;
    sub_0000000141AF1430(&pLocal2, sub_0000000141B069C0(pArg2));
    if (sub_0000000141AF7640(&pLocal2, 0))
    {
        Object_142DA4870_1 tLocal4 = {};
        unsigned char nLocal3 = tLocal4.n00;
        unsigned char nLocal5 = nLocal3;
        unsigned char nLocal6 = nLocal5;
        void* pLocal8;
        void* pLocal7 = ((Object_142DA4870_2*)sub_0000000142DCCAC0(&pLocal8, &tLocal1))->p00;
        void* pLocal9 = pLocal7;
        void* pLocal10 = pLocal9;
        void* pLocal11 = &((Object_142DA4870_3*)sub_0000000141AFA500(&pLocal2))->n48;
        Object_142DA4870_5 tLocal12;
        Object_142DA4870_4 tLocal13;
        tLocal13 = *(Object_142DA4870_4*)sub_00000001426F06A0(pLocal11, &tLocal12);
        Object_142DA4870_4 tLocal14;
        tLocal14 = tLocal13;
        Object_142DA4870_4 tLocal15;
        tLocal15 = tLocal14;
        void* pLocal16 = &((Object_142DA4870_3*)sub_0000000141AFA500(&pLocal2))->n48;
        Object_142DA4870_4 tLocal18;
        Object_142DA4870_9 tLocal17;
        tLocal18 = *(Object_142DA4870_4*)sub_00000001426F0610(pLocal16, &tLocal17);
        Object_142DA4870_4 tLocal19;
        tLocal19 = tLocal18;
        Group_142DA4870_20 tGroup20;

        *(Object_142DA4870_4*)(&tGroup20.tLocal20) = tLocal19;
        *(Object_142DA4870_4*)(&tGroup20.tLocal20.n18) = tLocal15;
        tGroup20.tLocal21 = *(Object_142DA4870_4*)(&tGroup20.tLocal20);
        void* pLocal22;
        sub_0000000142DCD430(&pLocal22, &tGroup20.tLocal21, &tGroup20.tLocal20.n18, pLocal10, nLocal6);
    }
    sub_0000000142DDB1E0(pArg1, &tLocal1);
    sub_0000000141AF5CD0(&pLocal2);
    sub_0000000142DE2580(&tLocal1);
    return pArg1;
}
