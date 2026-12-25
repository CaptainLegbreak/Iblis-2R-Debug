// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382CD90;
struct Object_14382DA00_1;
struct Object_14382D730;
struct Object_14382D730_1;
struct Object_14382D730_2;
struct Object_14382D730_3;
struct Object_14382D730_4;
struct Object_14382D730_5;
struct Object_14382D730_5;
struct Object_14382D730
{
    long long _unk0x00[3];
};
struct Object_14382D730_1
{
    void* _unk0x00[4];
};
struct Object_14382D730_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};
struct Object_14382D730_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14382D730_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14382D730_5
{
    void* _unk0x00[2];
};

void* sub_0000000140884DB0(void*);   // 0x0000000140884DB0
void sub_000000014382CB80(void*, void*, void*);   // 0x000000014382CB80
void* sub_000000014382CD90(Object_14382CD90*, void*, void*, void*);   // 0x000000014382CD90
void sub_000000014382CF00(void*, void*, void*);   // 0x000000014382CF00
void* sub_000000014382DA00(void*, Object_14382DA00_1*, void*);   // 0x000000014382DA00
bool sub_000000014382DE20(void*, void*, void*);   // 0x000000014382DE20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014382F180(void*);   // 0x000000014382F180
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014382F970(void*);   // 0x000000014382F970
void* sub_000000014382F9C0(void*);   // 0x000000014382F9C0
void* sub_000000014382FA90(void*);   // 0x000000014382FA90
void* sub_000000014382FB50(void*);   // 0x000000014382FB50
void* sub_000000014382FFB0(void*, void*, void*);   // 0x000000014382FFB0
void* sub_00000001438306B0(void*);   // 0x00000001438306B0

// 0x000000014382D730
void* sub_000000014382D730(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14382D730_3* pLocal1 = (Object_14382D730_3*)sub_000000014382FA90(pArg1);
    void* pLocal2 = sub_000000014382F9C0(pArg3);
    Object_14382D730_1 tLocal3;
    Object_14382D730_2 tLocal4;
    *(Object_14382D730*)(&tLocal4.n08) = *(Object_14382D730*)sub_000000014382DA00(pArg1, (Object_14382DA00_1*)(&tLocal3), pLocal2);
    if (sub_000000014382DE20(pArg1, tLocal4.p18, pLocal2))
    {
        unsigned char nLocal5 = 0;
        sub_000000014382CB80(pArg2, &tLocal4.p18, &nLocal5);
        return pArg2;
    }
    sub_000000014382F970(pArg1);
    void* pLocal6 = sub_00000001438306B0(sub_000000014382CD90((Object_14382CD90*)(&tLocal4.n20), sub_000000014382FB50(pArg1), pLocal1->p08, &((Object_14382D730_4*)sub_0000000140884DB0(pArg3))->n00));
    sub_000000014382F180(&tLocal4.n20);
    Object_14382D730_5 tLocal7;
    tLocal7 = *(Object_14382D730_5*)(&tLocal4.n08);
    tLocal4.p00 = sub_000000014382FFB0(pLocal1, &tLocal7, pLocal6);
    unsigned char nLocal8 = 1;
    sub_000000014382CF00(pArg2, &tLocal4, &nLocal8);
    return pArg2;
}
