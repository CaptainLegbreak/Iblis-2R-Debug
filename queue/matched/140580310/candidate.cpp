// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_1405826C0;
struct Object_1405826C0
{
    Object_1405826C0(unsigned char);   // 0x00000001405826C0
    Object_1405826C0(const Object_1405826C0&);
    void* _unk0x00[5];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1405826C0);   // 0x00000001404448D0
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
extern unsigned char g_0000000149DCD835;   // 0x0000000149DCD835
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0

// 0x0000000140580310
void* sub_0000000140580310()
{
    static Static_1404448D0 s_t149DCD840((void*)"Language", Object_1405826C0(g_0000000149DCD835));
    ((Object_142A47C40*)(&s_t149DCD840))->sub_0000000142A47C40(sub_0000000140F4C2D0());
    ((Object_142A47CA0*)(&s_t149DCD840))->sub_0000000142A47CA0(0, 12);
    return &s_t149DCD840;
}
