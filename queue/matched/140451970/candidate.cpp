// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_1404577D0;
struct Empty {};
struct Object_1404577D0
{
    Object_1404577D0(Empty);   // 0x00000001404577D0
    Object_1404577D0(const Object_1404577D0&);
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1404577D0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47F70
{
    int sub_0000000142A47F70();   // 0x0000000142A47F70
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

// 0x0000000140451970
void* sub_0000000140451970()
{
    static Static_1404448D0 s_t149D43AC0((void*)"Chat Font Size", Object_1404577D0(Empty{}));
    if (!((Object_142A47F70*)(&s_t149D43AC0))->sub_0000000142A47F70())
    {
        ((Object_142A47C40*)(&s_t149D43AC0))->sub_0000000142A47C40(1);
    }
    ((Object_142A47CA0*)(&s_t149D43AC0))->sub_0000000142A47CA0(0, 3);
    return &s_t149D43AC0;
}
