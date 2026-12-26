// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Empty {};
struct Member_141291250
{
    Member_141291250();   // 0x0000000141291250
    // iblis: differs a constructor
    void* _unk0x00[3];
};

struct Static_14AA59480
{
    Member_141291250 m00;
    int m18;
    long long m20;
    long long m28;
    long long m30;
    unsigned char m38;
    unsigned char m39;
    unsigned char m3A;
    unsigned char m3B;
    unsigned char m3C;
    unsigned char m3D;
    unsigned char m3E;
    unsigned char m3F;
    unsigned char m40;
    unsigned char m41;
    unsigned char m42;
    unsigned char m43;
    unsigned char m44;
    unsigned char m45;
    long long m48;
    void* m50;
    void* m58;
    void* m60;
    long long m68;
    long long m70;
    long long m78;
    long long m80;
    long long m88;
    long long m90;
};
void* sub_00000001413832C0(const Empty&);   // 0x00000001413832C0
void sub_00000001413FEC00();   // 0x00000001413FEC00

// 0x00000001413FCD00
void* sub_00000001413FCD00()
{
    static Static_14AA59480 s_t14AA59480 = { Member_141291250(), 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, sub_00000001413832C0(Empty{}), (void*)sub_00000001413FEC00, (void*)sub_00000001413FCD00, 0, 0, 0, 0, 0, 0 };
    return &s_t14AA59480;
}
