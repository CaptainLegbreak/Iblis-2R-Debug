// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Streamer;
struct Object_14301FD50;
struct Object_14301FD50_1;
struct Object_14301FD50_2;
struct Object_14301FD50_3;
struct Object_14301FD50
{
    E8 n00;                             // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[23];
    unsigned char n100;                 // 0x100
    unsigned char _unk0x101;
    unsigned short _unk0x102;
    int _unk0x104;
    void* _unk0x108[8];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[4];
};
struct Object_14301FD50_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_14301FD50_2
{
    long long _unk0x00[24];
};
struct Object_14301FD50_3
{
    void* _unk0x00[24];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141384770(void*);   // 0x0000000141384770
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_0000000142FE4DB0(void*, void*, unsigned char, int);   // 0x0000000142FE4DB0
void sub_00000001430204F0(void*, void*);   // 0x00000001430204F0
void sub_0000000143020580(void*, void*);   // 0x0000000143020580
void* sub_00000001430210A0(void*, void*);   // 0x00000001430210A0
void* sub_00000001430212D0(void*, void*, void*);   // 0x00000001430212D0
void sub_00000001430215C0(void*);   // 0x00000001430215C0
void sub_0000000143021620(void*);   // 0x0000000143021620

// 0x000000014301FD50
void sub_000000014301FD50(void* pArg1, void* pArg2)
{
    Object_14301FD50 tLocal1;
    tLocal1.n00 = (E8)0;
    tLocal1.n01 = 2;
    while ((tLocal1.p08 = &((Object_14301FD50_1*)sub_0000000141384770(pArg1))->nC8, !sub_0000000142FE4DB0(tLocal1.p08, &tLocal1, tLocal1.n01, 5)))
    {
        if (tLocal1.n00 >= (E8)2)
        {
            break;
        }
    }
    if (sub_00000001413AE720(sub_0000000141384770(pArg1)))
    {
        sub_00000001410932A0(pArg1);
        sub_0000000141066900(pArg2);
        return;
    }
    sub_0000000140B45650(&tLocal1.n40, sub_0000000141119B50(sub_0000000141384770(pArg1)));
    tLocal1.p18 = sub_0000000141119B50(sub_0000000141384770(pArg1));
    tLocal1.p10 = pArg2;
    Object_14301FD50_2 tLocal2;
    sub_0000000143020580(&tLocal1.n100, sub_00000001430212D0(&tLocal2, tLocal1.p18, tLocal1.p10));
    sub_0000000143021620(&tLocal2);
    Object_14301FD50_3 tLocal3;
    sub_00000001430204F0(&tLocal1.n148, sub_00000001430210A0(&tLocal3, sub_0000000141119B50(sub_0000000141384770(pArg1))));
    sub_00000001430215C0(&tLocal3);
    tLocal1.p20 = sub_00000001419855E0();
    sub_0000000141985900((Streamer*)tLocal1.p20, &tLocal1.n28, &tLocal1.n40, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal1.n28));
    ((Object_141321170_1404270D0*)(&tLocal1.n40))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001410932A0(pArg1);
    sub_0000000141066900(pArg2);
}
