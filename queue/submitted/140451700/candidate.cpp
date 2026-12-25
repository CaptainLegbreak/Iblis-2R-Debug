// The code of 0x000000014042C610 with other addresses and constants; the names are placeholders.
struct Object_140456AB0;
struct Object_1404448D0;
struct Empty {};
struct Object_140456AB0
{
    Object_140456AB0(Empty);   // 0x0000000140456AB0
    Object_140456AB0(const Object_140456AB0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140456AB0);   // 0x00000001404448D0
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

// 0x0000000140451700
void* sub_0000000140451700()
{
    static Static_1404448D0 s_t149D43580((void*)"Automap Room Name and Password", Object_140456AB0(Empty{}));
    ((Object_142A47C40*)(&s_t149D43580))->sub_0000000142A47C40(1);
    ((Object_142A47CA0*)(&s_t149D43580))->sub_0000000142A47CA0(0, 1);
    return &s_t149D43580;
}
