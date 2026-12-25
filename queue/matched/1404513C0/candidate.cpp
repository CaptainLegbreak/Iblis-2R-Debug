// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_14044F180;
struct Object_1404559A0;
struct Object_140457D30;
struct Setting_0000000140093760;
struct Empty {};
struct Object_1404559A0
{
    Object_1404559A0(Empty);   // 0x00000001404559A0
    Object_1404559A0(const Object_1404559A0&);
    void* _unk0x00[5];
};
struct Object_140457D30
{
    Object_140457D30(void*);   // 0x0000000140457D30
    Object_140457D30(const Object_140457D30&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1404559A0);   // 0x00000001404448D0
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
bool sub_0000000140411620();   // 0x0000000140411620
void sub_000000014044F180(Object_14044F180*, Object_140457D30);   // 0x000000014044F180
// iblis: differs an object is passed by value

namespace Settings {
// 0x00000001404513C0
Setting_0000000140093760* AutomapFadeAllOpacity()
{
    static Static_1404448D0 s_t149D42E80((void*)"AutoMapFadeAllCustomOpacity", Object_1404559A0(Empty{}));
    sub_000000014044F180((Object_14044F180*)(&s_t149D42E80), Object_140457D30((void*)sub_0000000140411620));
    ((Object_142A47C40*)(&s_t149D42E80))->sub_0000000142A47C40(50);
    ((Object_142A47CA0*)(&s_t149D42E80))->sub_0000000142A47CA0(0, 100);
    return (Setting_0000000140093760*)(&s_t149D42E80);
}
}
