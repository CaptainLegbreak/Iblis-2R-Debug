// The code of 0x000000014042C610 with other addresses and constants; the names are placeholders.
struct Object_1406FEDB0;
struct Object_1404448D0;
struct Empty {};
struct Object_1406FEDB0
{
    Object_1406FEDB0(Empty);   // 0x00000001406FEDB0
    Object_1406FEDB0(const Object_1406FEDB0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1406FEDB0);   // 0x00000001404448D0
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

// 0x00000001406FD910
void* sub_00000001406FD910()
{
    static Static_1404448D0 s_t149E8CA20((void*)"Max Difference", Object_1406FEDB0(Empty{}));
    ((Object_142A47C40*)(&s_t149E8CA20))->sub_0000000142A47C40(10);
    ((Object_142A47CA0*)(&s_t149E8CA20))->sub_0000000142A47CA0(0, 0x63);
    return &s_t149E8CA20;
}
