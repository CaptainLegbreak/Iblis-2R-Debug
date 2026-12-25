// The code of 0x000000014042E000 with other addresses and constants; the names are placeholders.
struct Object_140432B50;
struct Object_1404448D0;
struct Object_14042CA60;
struct Object_140432B50
{
    Object_140432B50(unsigned char);   // 0x0000000140432B50
    Object_140432B50(const Object_140432B50&);
    void* _unk0x00[6];
};
struct Object_14042CA60
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140432B50);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[3];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[3];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[3];
};

// 0x000000014042CA60
void* sub_000000014042CA60()
{
    Object_14042CA60 tLocal1 = {};
    static Static_1404448D0 s_t149D3FBF0((void*)"Legacy Graphics Mode", Object_140432B50(tLocal1.n00));
    ((Object_142A47C40*)(&s_t149D3FBF0))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149D3FBF0))->sub_0000000142A47CA0(0, 3);
    return &s_t149D3FBF0;
}
