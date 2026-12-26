// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144ADD230;
struct Object_144ADD230_1;
struct Object_144ADD230_2;
struct Object_144ADD230_3;
struct Object_144ADD230_4;
struct Object_144ADD230_5;
struct Object_144ADD230_6;
struct Object_144ADD230_7;
struct Object_144ADD230_8;
struct Object_144ADD230_9;
struct Object_144ADD230_10;
struct Object_144ADD230_11;
struct Object_144ADD230_12;
struct Object_144ADD230_13;
struct Object_144ADD230_14;
struct Object_144ADD230_14;
struct Object_144ADD230
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144ADD230_1
{
    void* _unk0x00[3];
};
struct Object_144ADD230_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_144ADD230_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144ADD230_4
{
    long long _unk0x00[38];
};
struct Object_144ADD230_5
{
    void* _unk0x00[2];
};
struct Object_144ADD230_6
{
    void* _unk0x00[2];
};
struct Object_144ADD230_7
{
    void* _unk0x00[2];
};
struct Object_144ADD230_8
{
    void* _unk0x00[2];
};
struct Object_144ADD230_9
{
    char _unk0x00[0x178];
    unsigned char n178;                 // 0x178
};
struct Object_144ADD230_10
{
    long long _unk0x00[38];
};
struct Object_144ADD230_11
{
    void* _unk0x00[2];
};
struct Object_144ADD230_12
{
    void* _unk0x00[2];
};
struct Object_144ADD230_13
{
    void* _unk0x00[2];
};
struct Object_144ADD230_14
{
    void* _unk0x00[3];
};
struct Interface_144ADD230
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(int);
};

void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB9C0(void*, void*);   // 0x0000000144ACB9C0
void* sub_0000000144ACCF50(void*, void*, void*);   // 0x0000000144ACCF50
void* sub_0000000144ADE650(int);   // 0x0000000144ADE650
void sub_0000000144ADF240(void*, void*);   // 0x0000000144ADF240
void* sub_0000000144ADF380(void*, void*, void*);   // 0x0000000144ADF380
bool sub_0000000144ADFBE0(void*, void*);   // 0x0000000144ADFBE0
void* sub_0000000144ADFDC0(void*);   // 0x0000000144ADFDC0
void* sub_0000000144AE05A0(void*, void*);   // 0x0000000144AE05A0
void sub_0000000144AE0680(void*, void*, Object_144ADD230_14);   // 0x0000000144AE0680
// iblis: differs a struct is passed by value
void* sub_0000000144AE0880(void*, void*, void*);   // 0x0000000144AE0880
void* sub_0000000144B172E0(void*);   // 0x0000000144B172E0

// 0x0000000144ADD230
void sub_0000000144ADD230(Object_144ADD230* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144ADD230_1 tLocal2;
    sub_0000000144AE0880(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144ADD230_2 tLocal4;
    if (sub_0000000144ADFBE0(&tLocal2, sub_0000000144AE05A0(pLocal3, &tLocal4.n10)))
    {
        Object_144ADD230_9* pLocal5 = (Object_144ADD230_9*)((Object_144ADD230_3*)sub_0000000144ADFDC0(&tLocal2))->p08;
        if (sub_0000000144A376B0(pLocal5) != 5)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                {
                    void* pLocal6 = sub_0000000144ADE650(0);
                    int nLocal7 = sub_0000000144AC1CC0();
                    Object_144ADD230_4 tLocal8;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal8), nLocal7, pLocal6, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 140);
                    Object_144ADD230_5 tLocal10;
                    void* pLocal9 = sub_0000000144A2F810(&tLocal8, sub_0000000144A31100(&tLocal10, (void*)"event", (void*)"rpc_connection_not_disconnected"));
                    Object_144ADD230_6 tLocal12;
                    void* pLocal11 = sub_0000000144A30FC0(&tLocal12, (void*)"class", (void*)"rpc::ConnectionManager");
                    void* pLocal13 = sub_0000000144A2F6D0(pLocal9, pLocal11);
                    Object_144ADD230_7 tLocal15;
                    void* pLocal14 = sub_0000000144A31380(&tLocal15, (void*)"method", (void*)"DestroyConnection");
                    void* pLocal16 = sub_0000000144A2FA90(pLocal13, pLocal14);
                    Object_144ADD230_8 tLocal18;
                    void* pLocal17 = sub_0000000144A315C0(&tLocal18, (void*)"connectionId", &nArg2);
                    sub_0000000144A2FCD0(pLocal16, pLocal17);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal8));
                }
            } while (false);
        }
        void* pLocal19 = sub_0000000144B172E0(&pLocal5->n178);
        if (pLocal19)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                {
                    void* pLocal20 = sub_0000000144ADE650(0);
                    int nLocal21 = sub_0000000144AC1CC0();
                    Object_144ADD230_10 tLocal22;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal22), nLocal21, pLocal20, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 152);
                    Object_144ADD230_11 tLocal24;
                    void* pLocal23 = sub_0000000144ACB9C0(&tLocal22, sub_0000000144ACCF50(&tLocal24, (void*)"event", (void*)"rpc_connection_status_queue_not_empty"));
                    Object_144ADD230_12 tLocal26;
                    void* pLocal25 = sub_0000000144A30FC0(&tLocal26, (void*)"class", (void*)"rpc::ConnectionManager");
                    void* pLocal27 = sub_0000000144A2F6D0(pLocal23, pLocal25);
                    Object_144ADD230_13 tLocal29;
                    void* pLocal28 = sub_0000000144A31380(&tLocal29, (void*)"method", (void*)"DestroyConnection");
                    void* pLocal30 = sub_0000000144A2FA90(pLocal27, pLocal28);
                    void* pLocal31 = sub_0000000144ADF380(&tLocal4, (void*)"numPendingEvents", &pLocal19);
                    sub_0000000144ADF240(pLocal30, pLocal31);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal22));
                }
            } while (false);
        }
        void* pLocal32 = pLocal5;
        void* pLocal33;
        if (pLocal32)
        {
            pLocal33 = ((Interface_144ADD230*)pLocal32)->vf2(1);
        }
        else
        {
            pLocal33 = 0;
        }
        void* pLocal34 = &pArg1->n08;
        Object_144ADD230_14 tLocal35;
        tLocal35 = *(Object_144ADD230_14*)(&tLocal2);
        sub_0000000144AE0680(pLocal34, &tLocal4.n28, tLocal35);
    }
}
