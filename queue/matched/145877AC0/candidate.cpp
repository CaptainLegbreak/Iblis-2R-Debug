// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140886B70;
struct Object_1458798A0;
struct Object_14587B2B0_1;
struct Object_14587B300_1;
struct Object_145877AC0;
struct Object_145877AC0_1;
struct Object_145877AC0_2;
struct Object_145877AC0_3;
struct Object_145877AC0_4;
struct Object_145877AC0_5;
struct Object_145877AC0_6;
struct Object_145877AC0_7;
struct Object_145877AC0_8;
struct Object_145877AC0_9;
struct Object_145877AC0_10;
struct Object_145877AC0_11;
struct Object_145877AC0_12;
struct Object_145877AC0_13;
struct Object_145877AC0_14;
struct Object_145877AC0_15;
struct Object_145877AC0_16;
struct Object_145877AC0_17;
struct Object_145877AC0_18;
struct Object_145877AC0_19;
struct Object_145877AC0_20;
struct Object_145877AC0_21;
struct Object_145877AC0_22;
struct Object_145877AC0
{
    void* _unk0x00[6];
};
struct Object_145877AC0_1
{
    long long _unk0x00[5];
};
struct Object_145877AC0_2
{
    void* _unk0x00[4];
};
struct Object_145877AC0_3
{
    long long _unk0x00[5];
};
struct Object_145877AC0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_145877AC0_5
{
    long long _unk0x00[5];
};
struct Object_145877AC0_6
{
    long long _unk0x00[5];
};
struct Object_145877AC0_7
{
    long long _unk0x00[5];
};
struct Object_145877AC0_8
{
    void* _unk0x00[4];
};
struct Object_145877AC0_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_145877AC0_10
{
    long long _unk0x00[5];
};
struct Object_145877AC0_11
{
    long long _unk0x00[5];
};
struct Object_145877AC0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145877AC0_13
{
    void* _unk0x00[4];
};
struct Object_145877AC0_14
{
    long long _unk0x00[5];
};
struct Object_145877AC0_15
{
    long long _unk0x00[5];
};
struct Object_145877AC0_16
{
    long long _unk0x00[5];
};
struct Object_145877AC0_17
{
    void* _unk0x00[3];
};
struct Object_145877AC0_18
{
    void* _unk0x00[3];
};
struct Object_145877AC0_19
{
    void* _unk0x00[3];
};
struct Object_145877AC0_20
{
    void* _unk0x00[3];
};
struct Object_145877AC0_21
{
    void* _unk0x00[3];
};
struct Object_145877AC0_22
{
    void* _unk0x00[3];
};
struct Interface_145877AC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*, int);
};

struct Source;
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Botan {
class Exception : public stdext::exception
{
public:
    Exception(const Exception&);   // 0x0000000145879990
    virtual ~Exception() noexcept;
    char _unk[40];
};
}
namespace Botan {
class Invalid_Argument : public Botan::Exception
{
public:
    Invalid_Argument(const Invalid_Argument&);   // 0x0000000145879A00
    virtual ~Invalid_Argument() noexcept;
};
}
namespace Botan {
class Decoding_Error : public Botan::Invalid_Argument
{
public:
    Decoding_Error(const Source*);   // 0x0000000145885250
    Decoding_Error(const Decoding_Error&);   // 0x0000000145879940
    virtual ~Decoding_Error() noexcept;   // 0x0000000145879D30
};
}
extern char g_0000000149508687[];   // 0x0000000149508687
extern char g_00000001495086AE[];   // 0x00000001495086AE
extern char g_00000001495086AF[];   // 0x00000001495086AF
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
bool sub_00000001458791E0(void*, int);   // 0x00000001458791E0
void* sub_00000001458792C0(void*, void*);   // 0x00000001458792C0
void sub_00000001458794A0(void*, void*);   // 0x00000001458794A0
void* sub_00000001458798A0(Object_1458798A0*, long long, long long);   // 0x00000001458798A0
void sub_0000000145879B20(void*);   // 0x0000000145879B20
void sub_0000000145879B40(void*);   // 0x0000000145879B40
void sub_0000000145879BA0(void*);   // 0x0000000145879BA0
void sub_0000000145879C00(void*);   // 0x0000000145879C00
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void sub_0000000145879CF0(void*);   // 0x0000000145879CF0
void sub_0000000145879DB0(void*);   // 0x0000000145879DB0
void* sub_0000000145879DE0(void*, void*);   // 0x0000000145879DE0
void* sub_0000000145879FC0(void*);   // 0x0000000145879FC0
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* sub_000000014587A000(void*);   // 0x000000014587A000
void* sub_000000014587A020(void*, void*, void*);   // 0x000000014587A020
void* sub_000000014587AB40(void*, void*);   // 0x000000014587AB40
void* sub_000000014587ABB0(void*);   // 0x000000014587ABB0
bool sub_000000014587AC00(void*, void*, void*);   // 0x000000014587AC00
void* data(void*);   // 0x000000014587AC60
void* sub_000000014587AD80(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014587AD80
void sub_000000014587AE20(void*, void*, void*, void*);   // 0x000000014587AE20
void* sub_000000014587B0D0(void*, void*);   // 0x000000014587B0D0
void* sub_000000014587B270(void*);   // 0x000000014587B270
void sub_000000014587B2B0(Object_14587B2B0_1*, void*, void*);   // 0x000000014587B2B0
void sub_000000014587B300(Object_14587B300_1*, void*, void*);   // 0x000000014587B300
void sub_00000001458846E0(void*, void*, void*);   // 0x00000001458846E0
void sub_0000000145887BC0(void*, void*, int, void*);   // 0x0000000145887BC0
void sub_0000000145889A50(void*, void*, void*);   // 0x0000000145889A50
void sub_000000014588A860(void*, void*, void*);   // 0x000000014588A860
void sub_000000014588D4C0(void*, void*, void*);   // 0x000000014588D4C0

// 0x0000000145877AC0
void* sub_0000000145877AC0(void* pArg1, long long nArg2, long long nArg3, void* pArg4)
{
    Object_145877AC0 tLocal1;
    sub_00000001458798A0((Object_1458798A0*)(&tLocal1), nArg2, nArg3);
    Object_145877AC0_1 tLocal2;
    String_00000001407529B0(&tLocal2, (void*)"BOTAN CRYPTOBOX MESSAGE");
    Object_145877AC0_2 tLocal3;
    sub_000000014588D4C0(&tLocal3, &tLocal1, &tLocal2);
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    if (sub_000000014587B270(&tLocal3) < (void*)34)
    {
        Object_145877AC0_3 tLocal4;
        String_00000001407529B0(&tLocal4, (void*)"Invalid CryptoBox input");
        throw Botan::Decoding_Error((const Source*)(&tLocal4));
        sub_0000000140886B70((Object_140886B70*)(&tLocal4));
    }
    unsigned long long nLocal5 = 0;
    for (; nLocal5 != 4; ++nLocal5)
    {
        if (((Object_145877AC0_4*)sub_0000000145879DE0(&tLocal3, (void*)nLocal5))->n00 != sub_00000001458791E0((void*)nLocal5, -0x103DDC00))
        {
            Object_145877AC0_5 tLocal6;
            String_00000001407529B0(&tLocal6, (void*)"Bad CryptoBox version");
            throw Botan::Decoding_Error((const Source*)(&tLocal6));
            sub_0000000140886B70((Object_140886B70*)(&tLocal6));
        }
    }
    void* pLocal7 = sub_0000000145879DE0(&tLocal3, (void*)4);
    void* pLocal8 = sub_0000000145879DE0(&tLocal3, (void*)14);
    Object_145877AC0_6 tLocal9;
    String_00000001407529B0(&tLocal9, g_0000000149508687);
    Object_145877AC0_7 tLocal10;
    String_00000001407529B0(&tLocal10, (void*)"PBKDF2(HMAC(SHA-512))");
    void* pLocal11;
    sub_000000014588A860(&pLocal11, &tLocal10, &tLocal9);
    sub_0000000140886B70((Object_140886B70*)(&tLocal10));
    sub_0000000140886B70((Object_140886B70*)(&tLocal9));
    void* pLocal12 = sub_000000014587A000(&pLocal11);
    Object_145877AC0_8 tLocal13;
    sub_000000014587AD80(pLocal12, &tLocal13, (void*)80, pArg4, pLocal7, (void*)10, (void*)8192);
    Object_145877AC0_9* pLocal14 = (Object_145877AC0_9*)sub_000000014587ABB0(&tLocal13);
    void* pLocal15 = pLocal14;
    void* pLocal16 = &pLocal14->n20;
    void* pLocal17 = &pLocal14->n40;
    Object_145877AC0_10 tLocal18;
    String_00000001407529B0(&tLocal18, g_00000001495086AE);
    Object_145877AC0_11 tLocal19;
    String_00000001407529B0(&tLocal19, (void*)"HMAC(SHA-512)");
    void* pLocal20;
    sub_0000000145889A50(&pLocal20, &tLocal19, &tLocal18);
    sub_0000000140886B70((Object_140886B70*)(&tLocal19));
    sub_0000000140886B70((Object_140886B70*)(&tLocal18));
    void* pLocal21 = &((Object_145877AC0_12*)sub_0000000145879FE0(&pLocal20))->n08;
    sub_00000001458846E0(pLocal21, pLocal16, (void*)32);
    if (sub_000000014587B270(&tLocal3) > (void*)34)
    {
        void* pLocal22 = sub_0000000145879FE0(&pLocal20);
        void* pLocal23 = (char*)sub_000000014587B270(&tLocal3) - 34;
        void* pLocal24 = sub_0000000145879DE0(&tLocal3, (void*)34);
        sub_000000014587B300((Object_14587B300_1*)pLocal22, pLocal24, pLocal23);
    }
    void* pLocal25 = sub_0000000145879FE0(&pLocal20);
    Object_145877AC0_13 tLocal26;
    sub_000000014587B0D0(pLocal25, &tLocal26);
    if (!sub_000000014587AC00(data(&tLocal26), pLocal8, (void*)20))
    {
        Object_145877AC0_14 tLocal27;
        String_00000001407529B0(&tLocal27, (void*)"CryptoBox integrity failure");
        throw Botan::Decoding_Error((const Source*)(&tLocal27));
        sub_0000000140886B70((Object_140886B70*)(&tLocal27));
    }
    Object_145877AC0_15 tLocal28;
    String_00000001407529B0(&tLocal28, g_00000001495086AF);
    Object_145877AC0_16 tLocal29;
    String_00000001407529B0(&tLocal29, (void*)"Serpent/CTR-BE");
    void* pLocal30;
    sub_0000000145887BC0(&pLocal30, &tLocal29, 1, &tLocal28);
    sub_0000000140886B70((Object_140886B70*)(&tLocal29));
    sub_0000000140886B70((Object_140886B70*)(&tLocal28));
    void* pLocal31 = sub_0000000145879FC0(&pLocal30);
    sub_00000001458846E0(pLocal31, pLocal15, (void*)32);
    void* pLocal32 = sub_0000000145879FC0(&pLocal30);
    sub_000000014587B2B0((Object_14587B2B0_1*)pLocal32, pLocal17, (void*)16);
    void* pLocal33 = sub_0000000145879FC0(&pLocal30);
    ((Interface_145877AC0*)pLocal33)->vf7(&tLocal3, 34);
    Object_145877AC0_17 tLocal35;
    void* pLocal34 = &tLocal35;
    Object_145877AC0_18 tLocal37;
    void* pLocal36 = sub_000000014587AB40(&tLocal3, &tLocal37);
    Object_145877AC0_19 tLocal39;
    void* pLocal38 = sub_00000001458792C0(pLocal34, sub_000000014587A020(pLocal36, &tLocal39, (void*)34));
    Object_145877AC0_20 tLocal41;
    void* pLocal40 = &tLocal41;
    Object_145877AC0_21 tLocal43;
    void* pLocal42 = sub_00000001458792C0(pLocal40, sub_000000014587AB40(&tLocal3, &tLocal43));
    Object_145877AC0_22 tLocal44;
    sub_000000014587AE20(&tLocal3, &tLocal44, pLocal42, pLocal38);
    sub_0000000145879B20(&tLocal44);
    sub_0000000145879B20(&tLocal43);
    sub_0000000145879B20(&tLocal39);
    sub_0000000145879B20(&tLocal37);
    sub_00000001458794A0(pArg1, &tLocal3);
    sub_0000000145879B40(&pLocal30);
    sub_0000000145879C60(&tLocal26);
    sub_0000000145879BA0(&pLocal20);
    sub_0000000145879DB0(&tLocal13);
    sub_0000000145879C00(&pLocal11);
    sub_0000000145879C60(&tLocal3);
    sub_0000000145879CF0(&tLocal1);
    return pArg1;
}
