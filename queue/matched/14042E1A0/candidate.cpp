// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140431D40;
struct Object_1404448D0;
struct Object_14042E1A0;
struct Object_140431D40
{
    Object_140431D40(unsigned char);   // 0x0000000140431D40
    Object_140431D40(const Object_140431D40&);
    void* _unk0x00[6];
};
struct Object_14042E1A0
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140431D40);   // 0x00000001404448D0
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

// 0x000000014042E1A0
void* sub_000000014042E1A0()
{
    Object_14042E1A0 tLocal1 = {};
    static Static_1404448D0 s_t149D425F0((void*)"NVIDIA DLSS", Object_140431D40(tLocal1.n00));
    ((Object_142A47C40*)(&s_t149D425F0))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149D425F0))->sub_0000000142A47CA0(0, 5);
    return &s_t149D425F0;
}
