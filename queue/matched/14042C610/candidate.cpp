// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140434750;
struct Object_1404448D0;
struct Empty {};
struct Object_140434750
{
    Object_140434750(Empty);   // 0x0000000140434750
    Object_140434750(const Object_140434750&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140434750);   // 0x00000001404448D0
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

// 0x000000014042C610
void* sub_000000014042C610()
{
    static Static_1404448D0 s_t149D3F330((void*)"Contrast", Object_140434750(Empty{}));
    ((Object_142A47C40*)(&s_t149D3F330))->sub_0000000142A47C40(100);
    ((Object_142A47CA0*)(&s_t149D3F330))->sub_0000000142A47CA0(0, 100);
    return &s_t149D3F330;
}
