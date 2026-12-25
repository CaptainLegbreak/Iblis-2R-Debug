// The code of 0x00000001406FDD30 with other addresses and constants; the names are placeholders.
struct Object_1404448D0;
struct Object_140455EA0;
struct Empty {};
struct Object_140455EA0
{
    Object_140455EA0(Empty);   // 0x0000000140455EA0
    Object_140455EA0(const Object_140455EA0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140455EA0);   // 0x00000001404448D0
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

// 0x00000001404518A0
void* sub_00000001404518A0()
{
    static Static_1404448D0 s_t149D43900((void*)"AutoMap Open On Load", Object_140455EA0(Empty{}));
    ((Object_142A47C40*)(&s_t149D43900))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149D43900))->sub_0000000142A47CA0(0, 1);
    return &s_t149D43900;
}
