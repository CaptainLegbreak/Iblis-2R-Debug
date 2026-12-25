// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_1404568B0;
struct Empty {};
struct Object_1404568B0
{
    Object_1404568B0(Empty);   // 0x00000001404568B0
    Object_1404568B0(const Object_1404568B0&);
    void* _unk0x00[5];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1404568B0);   // 0x00000001404448D0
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

// 0x0000000140451F70
void* sub_0000000140451F70()
{
    static Static_1404448D0 s_t149D44A80((void*)"Controller Cursor Speed", Object_1404568B0(Empty{}));
    int nLocal1 = 1000;
    int nLocal2 = 0x1388;
    ((Object_142A47C40*)(&s_t149D44A80))->sub_0000000142A47C40(0xAF0);
    ((Object_142A47CA0*)(&s_t149D44A80))->sub_0000000142A47CA0(1000, 0x1388);
    return &s_t149D44A80;
}
