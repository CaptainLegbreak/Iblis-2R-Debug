// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140434050;
struct Object_1404448D0;
struct Object_14042D1D0;
struct Object_14042D1D0_1;
struct Object_14042D1D0_2;
struct Object_14042D1D0_3;
struct Object_14042D1D0_4;
struct Object_140434050
{
    Object_140434050(unsigned char);   // 0x0000000140434050
    Object_140434050(const Object_140434050&);
    void* _unk0x00[5];
};
struct Object_14042D1D0
{
    unsigned char n00;                  // 0x00
};
struct Object_14042D1D0_1
{
    void* _unk0x00[5];
};
struct Object_14042D1D0_2
{
    void* _unk0x00[6];
};
struct Object_14042D1D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14042D1D0_4
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140434050);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
struct Object_142A47DD0
{
    void sub_0000000142A47DD0(void*, void*);   // 0x0000000142A47DD0
    void* _unk0x00[1];
};
void* sub_0000000140432240(void*, unsigned char);   // 0x0000000140432240
void* sub_0000000140433050(void*, unsigned char);   // 0x0000000140433050

// 0x000000014042D1D0
void* sub_000000014042D1D0()
{
    Object_14042D1D0 tLocal1 = {};
    static Static_1404448D0 s_t149D40D70((void*)"Texture Quality", Object_140434050(tLocal1.n00));
    ((Object_142A47C40*)(&s_t149D40D70))->sub_0000000142A47C40(4);
    ((Object_142A47CA0*)(&s_t149D40D70))->sub_0000000142A47CA0(2, 5);
    Object_14042D1D0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_14042D1D0_3 tLocal7 = {};
    Object_14042D1D0_2 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_14042D1D0_4 tLocal9 = {};
    void* pLocal6 = sub_0000000140432240(pLocal2, tLocal7.n00);
    void* pLocal8 = sub_0000000140433050(pLocal4, tLocal9.n00);
    ((Object_142A47DD0*)(&s_t149D40D70))->sub_0000000142A47DD0(pLocal8, pLocal6);
    return &s_t149D40D70;
}
