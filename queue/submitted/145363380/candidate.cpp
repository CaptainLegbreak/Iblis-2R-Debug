// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertVerifyCertificateChainPolicy(int, void*, void*, void*);
struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145364530;
struct Object_1453646C0_1;
struct Object_145363380;
struct Object_145363380_1;
struct Object_145363380_2;
struct Object_145363380_3;
struct Object_145363380_4;
struct Object_145363380_5;
struct Object_145363380_6;
struct Object_145363380_7;
struct Object_145363380
{
    void* p00;                          // 0x00
};
struct Object_145363380_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_145363380_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145363380_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_145363380_4
{
    long long _unk0x00[2];
};
struct Object_145363380_5
{
    long long _unk0x00[18];
};
struct Object_145363380_6
{
    void* _unk0x00[5];
};
struct Object_145363380_7
{
    void* _unk0x00[5];
};

struct Stream_1403BECE0
{
    Stream_1403BECE0(int, int);   // 0x00000001403BECE0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_145363380_8
{
    unsigned char n00;                  // 0x00
};
struct Both_145363380 : Object_145363380_4, Object_145363380_5 {};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
unsigned char sub_0000000145364530(void*, Object_145364530*, void*);   // 0x0000000145364530
void* sub_00000001453646C0(Object_1453646C0_1*);   // 0x00000001453646C0
void sub_0000000145365670(void*, void*);   // 0x0000000145365670
void sub_0000000145365B50(void*);   // 0x0000000145365B50
void* sub_0000000145365DC0(void*);   // 0x0000000145365DC0
void* sub_0000000145369FA0(void*, void*);   // 0x0000000145369FA0

// 0x0000000145363380
bool VerifyWithSystemCertStore(Object_145363380* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000145365670(&pLocal1, sub_00000001453646C0((Object_1453646C0_1*)pArg2));
    if (!sub_0000000145365DC0(&pLocal1))
    {
        sub_0000000145356480((int*)pArg1->p00, 1, (void*)"VerifyWithSystemCertStore: Unable chain context");
        unsigned char nLocal2 = 0;
        sub_0000000145365B50(&pLocal1);
        return *(bool*)&nLocal2;
    }
    if (!sub_0000000145364530(pArg1, (Object_145364530*)sub_0000000145365DC0(&pLocal1), pArg3))
    {
        unsigned char nLocal3 = 0;
        sub_0000000145365B50(&pLocal1);
        return *(bool*)&nLocal3;
    }
    Object_145363380_1 tLocal4 = {};
    tLocal4.n00 = 24;
    tLocal4.n04 = 2;
    tLocal4.n08 = 0;
    Object_145363380_2 tLocal5 = {};
    tLocal5.n00 = 16;
    tLocal5.p08 = &tLocal4;
    tLocal5.n04 = pArg3 != 0;
    Object_145363380_3 tLocal6 = {};
    tLocal6.n00 = 24;
    int nLocal7 = CertVerifyCertificateChainPolicy(4, sub_0000000145365DC0(&pLocal1), &tLocal5, &tLocal6);
    if (!nLocal7)
    {
        Both_145363380 tLocal8;
        ((Stream_1403BECE0*)&(Object_145363380_4&)tLocal8)->Stream_1403BECE0::Stream_1403BECE0(24, 1);
        Object_145363380_6 tLocal10;
        sub_00000001403BD140(sub_00000001403BD1A0(&(Object_145363380_5&)tLocal8, (void*)"VerifyWithSystemCertStore: "), &((Object_145363380_8*)sub_0000000145369FA0(&tLocal10, (void*)"Cannot verify"))->n00);
        FreeBuffer(*(Buffer*)(&tLocal10));
        Object_145363380_7 tLocal11;
        sub_0000000145356480((int*)pArg1->p00, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&(Object_145363380_4&)tLocal8), &tLocal11)));
        FreeBuffer(*(Buffer*)(&tLocal11));
        unsigned char nLocal12 = 0;
        sub_00000001403C0D90((Object_1403C0D90*)(&(Object_145363380_4&)tLocal8));
        sub_0000000145365B50(&pLocal1);
        return *(bool*)&nLocal12;
    }
    if (tLocal6.n04)
    {
        sub_0000000145356480((int*)pArg1->p00, 1, (void*)"VerifyWithSystemCertStore: system store policy check failed");
        unsigned char nLocal13 = 0;
        sub_0000000145365B50(&pLocal1);
        return *(bool*)&nLocal13;
    }
    unsigned char nLocal14 = 1;
    sub_0000000145365B50(&pLocal1);
    return *(bool*)&nLocal14;
}
