// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140433C50;
struct Object_1404448D0;
struct Object_14042DB50;
struct Object_140433C50
{
    Object_140433C50(unsigned char);   // 0x0000000140433C50
    Object_140433C50(const Object_140433C50&);
    void* _unk0x00[6];
};
struct Object_14042DB50
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140433C50);   // 0x00000001404448D0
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

// 0x000000014042DB50
void* sub_000000014042DB50()
{
    int nLocal1 = 4;
    Object_14042DB50 tLocal2 = {};
    static Static_1404448D0 s_t149D41B70((void*)"Anti Aliasing", Object_140433C50(tLocal2.n00));
    ((Object_142A47C40*)(&s_t149D41B70))->sub_0000000142A47C40(3);
    ((Object_142A47CA0*)(&s_t149D41B70))->sub_0000000142A47CA0(0, 3);
    return &s_t149D41B70;
}
