// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_1406FEAB0;
struct Empty {};
struct Object_1406FEAB0
{
    Object_1406FEAB0(Empty);   // 0x00000001406FEAB0
    Object_1406FEAB0(const Object_1406FEAB0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1406FEAB0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};

// 0x00000001406FD850
void* sub_00000001406FD850()
{
    static Static_1404448D0 s_t149E8C6A0((void*)"Max Difference Enabled", Object_1406FEAB0(Empty{}));
    ((Object_142A47CA0*)(&s_t149E8C6A0))->sub_0000000142A47CA0(0, 1);
    return &s_t149E8C6A0;
}
