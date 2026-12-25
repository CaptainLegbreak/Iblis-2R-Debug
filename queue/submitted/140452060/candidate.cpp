// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_140455CA0;
struct Empty {};
struct Object_140455CA0
{
    Object_140455CA0(Empty);   // 0x0000000140455CA0
    Object_140455CA0(const Object_140455CA0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140455CA0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};

// 0x0000000140452060
void* sub_0000000140452060()
{
    static Static_1404448D0 s_t149D44C40((void*)"Controller Weapon Swap Separate Bindings", Object_140455CA0(Empty{}));
    ((Object_142A47C40*)(&s_t149D44C40))->sub_0000000142A47C40(0);
    return &s_t149D44C40;
}
