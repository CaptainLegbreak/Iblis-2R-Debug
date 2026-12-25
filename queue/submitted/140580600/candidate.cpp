// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140431790;
struct Object_1404448D0;
struct Object_14044F180;
struct Object_1405820C0;
struct Setting_0000000140093760;
struct Empty {};
struct Object_1405820C0
{
    Object_1405820C0(Empty);   // 0x00000001405820C0
    Object_1405820C0(const Object_1405820C0&);
    void* _unk0x00[5];
};
struct Object_140431790
{
    Object_140431790(void*);   // 0x0000000140431790
    Object_140431790(const Object_140431790&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1405820C0);   // 0x00000001404448D0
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
void sub_000000014044F180(Object_14044F180*, Object_140431790);   // 0x000000014044F180
// iblis: differs an object is passed by value
int sub_00000001406C3410();   // 0x00000001406C3410

// 0x0000000140580600
Setting_0000000140093760* sub_0000000140580600()
{
    static Static_1404448D0 s_t149DCE4B0((void*)"TTS Speed", Object_1405820C0(Empty{}));
    ((Object_142A47C40*)(&s_t149DCE4B0))->sub_0000000142A47C40(50);
    ((Object_142A47CA0*)(&s_t149DCE4B0))->sub_0000000142A47CA0(0, 100);
    sub_000000014044F180((Object_14044F180*)(&s_t149DCE4B0), Object_140431790((void*)sub_00000001406C3410));
    return (Setting_0000000140093760*)(&s_t149DCE4B0);
}
