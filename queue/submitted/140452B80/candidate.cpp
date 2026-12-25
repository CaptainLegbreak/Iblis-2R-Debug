// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_140455FA0;
struct Empty {};
struct Object_140455FA0
{
    Object_140455FA0(Empty);   // 0x0000000140455FA0
    Object_140455FA0(const Object_140455FA0&);
    void* _unk0x00[5];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140455FA0);   // 0x00000001404448D0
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
bool sub_0000000140462920(unsigned char);   // 0x0000000140462920

// 0x0000000140452B80
void* sub_0000000140452B80()
{
    static Static_1404448D0 s_t149D464C0((void*)"Item Name Display", Object_140455FA0(Empty{}));
    ((Object_142A47C40*)(&s_t149D464C0))->sub_0000000142A47C40(sub_0000000140462920(0));
    int nLocal1 = sub_0000000140462920(2);
    int nLocal2 = sub_0000000140462920(0);
    ((Object_142A47CA0*)(&s_t149D464C0))->sub_0000000142A47CA0(nLocal2, nLocal1);
    return &s_t149D464C0;
}
