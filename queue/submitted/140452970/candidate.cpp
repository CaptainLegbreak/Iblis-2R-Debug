// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SettingStrc;
struct Object_1404448D0;
struct Object_1404563B0;
struct Object_140452970;
struct Object_140452970_1;
struct Object_140452970_2;
struct Empty {};
struct Object_1404563B0
{
    Object_1404563B0(Empty);   // 0x00000001404563B0
    Object_1404563B0(const Object_1404563B0&);
    void* _unk0x00[5];
};
struct Object_140452970
{
    void* _unk0x00[5];
};
struct Object_140452970_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140452970_2
{
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1404563B0);   // 0x00000001404448D0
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
void* sub_00000001404561B0(void*, unsigned char);   // 0x00000001404561B0

// 0x0000000140452970
D2SettingStrc* sub_0000000140452970()
{
    static Static_1404448D0 s_t149D46140((void*)"Default Key Bindings", Object_1404563B0(Empty{}));
    ((Object_142A47C40*)(&s_t149D46140))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149D46140))->sub_0000000142A47CA0(0, 2);
    Object_140452970_1 tLocal4 = {};
    Object_140452970 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_00000001404561B0(pLocal1, tLocal4.n00);
    Object_140452970_2 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_00000001404561B0(pLocal5, tLocal4.n00);
    ((Object_142A47DD0*)(&s_t149D46140))->sub_0000000142A47DD0(pLocal7, pLocal3);
    return (D2SettingStrc*)(&s_t149D46140);
}
