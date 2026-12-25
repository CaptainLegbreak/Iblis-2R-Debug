// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_1406FECB0;
struct Empty {};
struct Object_1406FECB0
{
    Object_1406FECB0(Empty);   // 0x00000001406FECB0
    Object_1406FECB0(const Object_1406FECB0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1406FECB0);   // 0x00000001404448D0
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

// 0x00000001406FDD30
void* sub_00000001406FDD30()
{
    static Static_1404448D0 s_t149E8D4A0((void*)"Private Game Security", Object_1406FECB0(Empty{}));
    ((Object_142A47C40*)(&s_t149E8D4A0))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149E8D4A0))->sub_0000000142A47CA0(0, 2);
    return &s_t149E8D4A0;
}
