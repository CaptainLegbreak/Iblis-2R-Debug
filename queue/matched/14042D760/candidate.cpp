// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140431A30;
struct Object_1404448D0;
struct Object_14042D760;
struct Object_14042D760_1;
struct Object_14042D760_2;
struct Object_14042D760_3;
struct Object_14042D760_4;
struct Object_140431A30
{
    Object_140431A30(unsigned char);   // 0x0000000140431A30
    Object_140431A30(const Object_140431A30&);
    void* _unk0x00[5];
};
struct Object_14042D760
{
    unsigned char n00;                  // 0x00
};
struct Object_14042D760_1
{
    void* _unk0x00[5];
};
struct Object_14042D760_2
{
    void* _unk0x00[6];
};
struct Object_14042D760_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14042D760_4
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140431A30);   // 0x00000001404448D0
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
struct Object_142A47DD0
{
    void sub_0000000142A47DD0(void*, void*);   // 0x0000000142A47DD0
    void* _unk0x00[1];
};
void* sub_0000000140432C50(void*, unsigned char);   // 0x0000000140432C50
void* sub_0000000140433350(void*, unsigned char);   // 0x0000000140433350

// 0x000000014042D760
void* sub_000000014042D760()
{
    Object_14042D760 tLocal1 = {};
    static Static_1404448D0 s_t149D41630((void*)"Atmospherics Quality", Object_140431A30(tLocal1.n00));
    ((Object_142A47C40*)(&s_t149D41630))->sub_0000000142A47C40(4);
    ((Object_142A47CA0*)(&s_t149D41630))->sub_0000000142A47CA0(2, 4);
    Object_14042D760_1 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_14042D760_3 tLocal7 = {};
    Object_14042D760_2 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_14042D760_4 tLocal9 = {};
    void* pLocal6 = sub_0000000140432C50(pLocal2, tLocal7.n00);
    void* pLocal8 = sub_0000000140433350(pLocal4, tLocal9.n00);
    ((Object_142A47DD0*)(&s_t149D41630))->sub_0000000142A47DD0(pLocal8, pLocal6);
    return &s_t149D41630;
}
