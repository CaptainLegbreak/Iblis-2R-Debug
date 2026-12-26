// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415D8460_1;
struct Object_1415DEB50;
struct Object_1415DEB50_1;
struct Object_1415DEB50_2;
struct Object_1415DEB50_3;
struct Object_1415DEB50_4;
struct Object_1415DEB50_5;
struct Object_1415DEB50_6;
struct Object_1415DEB50
{
    void* _unk0x00[5];
};
struct Object_1415DEB50_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x23F];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_1415DEB50_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1415DEB50_2
{
    Object_1415DEB50_3 a00[2];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1415DEB50_4
{
    long long _unk0x00[1];
};
struct Object_1415DEB50_5
{
    void* _unk0x00[5];
};
struct Object_1415DEB50_6
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
    unsigned char _unk0x0A;
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FA62B4[];   // 0x0000000145FA62B4
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415E3270(void*, void*);   // 0x00000001415E3270
void* sub_00000001415E6470(void*);   // 0x00000001415E6470

struct Joined_tLocal10_tLocal1
{
    Object_1415DEB50_6 a;
    Object_1415DEB50 b;
};

// 0x00000001415DEB50
void sub_00000001415DEB50(Object_1415DEB50_1* pArg1)
{
    Joined_tLocal10_tLocal1 tJoined;
    InlineString16(&tJoined.b);
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_00000001415E6470(&pArg1->n88); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n88;
        Object_1415DEB50_2* pLocal4 = (Object_1415DEB50_2*)sub_00000001415E3270(pLocal3, (void*)(long long)nLocal2);
        int nLocal5 = 0;
        for (; nLocal5 < pLocal4->n08; ++nLocal5)
        {
            unsigned short nLocal6 = pLocal4->a00[nLocal5].n00;
            Object_1415DEB50_4 tLocal7 = {};
            sub_00000001404E1570(&nLocal6, (void*)1, (long long)(&tLocal7), 8, 0, 8);
            sub_00000001403FEA90(&tJoined.b, &tLocal7);
            if (nLocal5 < pLocal4->n08 - 1)
            {
                sub_00000001403D8E40(&tJoined.b, 43);
            }
        }
        Object_1415DEB50_5 tLocal8;
        D2Value1414FAA90Strc(&tLocal8, &pLocal4->n10);
        sub_000000014059CD00(&tLocal8, (void*)" ", g_0000000145FA62B4);
        sub_00000001403FEA90(&tJoined.b, c_str(&tLocal8));
        if ((void*)(long long)nLocal2 < (char*)sub_00000001415E6470(&pArg1->n88) - 1)
        {
            sub_00000001403FEA90(&tJoined.b, (void*)"  ");
        }
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    void* pLocal9 = &pArg1->n2C8;
    ((sub_00000001403C03E0_Pair*)(&tJoined.b))->Make(&tJoined.a);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tJoined.a);
    FreeBuffer(*(Buffer*)(&tJoined.b));
}
