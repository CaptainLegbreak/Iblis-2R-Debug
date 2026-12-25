// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140432750;
struct Object_1404448D0;
struct Object_14044F230;
struct Object_14042CE30;
struct Object_14042CE30_1;
struct Object_14042CE30_2;
struct Object_14042CE30_3;
struct Object_14042CE30_4;
struct Object_140432750
{
    Object_140432750(unsigned char);   // 0x0000000140432750
    Object_140432750(const Object_140432750&);
    void* _unk0x00[5];
};
struct Object_14042CE30
{
    unsigned char n00;                  // 0x00
};
struct Object_14042CE30_1
{
    void* _unk0x00[5];
};
struct Object_14042CE30_2
{
    void* _unk0x00[6];
};
struct Object_14042CE30_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14042CE30_4
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140432750);   // 0x00000001404448D0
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
void* sub_0000000140432040(void*, unsigned char);   // 0x0000000140432040
void* sub_0000000140432140(void*, unsigned char);   // 0x0000000140432140
void* sub_0000000140444380(void*, void*);   // 0x0000000140444380
void sub_000000014044F230(Object_14044F230*, void*);   // 0x000000014044F230

// 0x000000014042CE30
void* sub_000000014042CE30()
{
    Object_14042CE30 tLocal1 = {};
    static Static_1404448D0 s_t149D404B0((void*)"Framerate Cap", Object_140432750(tLocal1.n00));
    ((Object_142A47C40*)(&s_t149D404B0))->sub_0000000142A47C40(0);
    ((Object_142A47CA0*)(&s_t149D404B0))->sub_0000000142A47CA0(0, 300);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    int nLocal4 = 100;
    sub_000000014044F230((Object_14044F230*)(&s_t149D404B0), sub_0000000140444380(pLocal2, &nLocal4));
    Object_14042CE30_1 tLocal6;
    void* pLocal5 = &tLocal6;
    Object_14042CE30_3 tLocal10 = {};
    Object_14042CE30_2 tLocal8;
    void* pLocal7 = &tLocal8;
    Object_14042CE30_4 tLocal12 = {};
    void* pLocal9 = sub_0000000140432140(pLocal5, tLocal10.n00);
    void* pLocal11 = sub_0000000140432040(pLocal7, tLocal12.n00);
    ((Object_142A47DD0*)(&s_t149D404B0))->sub_0000000142A47DD0(pLocal11, pLocal9);
    return &s_t149D404B0;
}
