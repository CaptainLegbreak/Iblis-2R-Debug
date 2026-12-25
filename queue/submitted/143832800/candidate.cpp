// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886640;
struct Object_1408870D0;
struct Object_14088B280;
struct Object_143833D60;
struct Object_143833D60_1;
struct Object_143833DF0;
struct Object_14383B6F0;
struct Object_14383B6F0_1;
struct Object_14383B6F0_2;
struct Object_143832800;
struct Object_143832800_1;
struct Object_143832800_2;
struct Object_143832800_3;
struct Object_143832800_4;
struct Object_143832800_5;
struct Object_143832800_5;
struct Object_143832800_5;
struct Object_143832800_8;
struct Object_143832800_9;
struct Object_143832800
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_143832800_1
{
    void* _unk0x00[2];
};
struct Object_143832800_2
{
    void* _unk0x00[2];
};
struct Object_143832800_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143832800_4
{
    Object_143832800_3* p00;            // 0x00
};
struct Object_143832800_5
{
    void* _unk0x00[2];
};
struct Object_143832800_8
{
    void* _unk0x00[2];
};
struct Object_143832800_9
{
    void* _unk0x00[2];
};

void* sub_0000000140886640(Object_140886640*, void*, unsigned char);   // 0x0000000140886640
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void sub_0000000140887180(void*);   // 0x0000000140887180
bool sub_0000000140887660(void*);   // 0x0000000140887660
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001438338E0(void*);   // 0x00000001438338E0
void* sub_0000000143833D60(Object_143833D60*, Object_143833D60_1**);   // 0x0000000143833D60
void* sub_0000000143833DF0(Object_143833DF0*);   // 0x0000000143833DF0
void* sub_000000014383B6F0(Object_14383B6F0_2*, void*, Object_14383B6F0_1*, Object_14383B6F0*, void*, void*, void*);   // 0x000000014383B6F0

// 0x0000000143832800
void* sub_0000000143832800(Object_143832800_4* pArg1, void* pArg2)
{
    Object_143832800 tLocal1;
    tLocal1.n00 = 0;
    sub_0000000140886640((Object_140886640*)(&tLocal1.n28), pArg1, 0);
    if (sub_0000000140887660(&tLocal1.n28))
    {
        Object_143832800_1 tLocal2;
        tLocal1.p08 = &tLocal2;
        Object_143832800_2 tLocal3;
        tLocal1.p10 = &tLocal3;
        tLocal1.p18 = &((char*)pArg1)[pArg1->p00->n04];
        Object_143832800_5 tLocal4;
        tLocal4 = *(Object_143832800_5*)sub_0000000143833DF0((Object_143833DF0*)tLocal1.p08);
        Object_143832800_5 tLocal5;
        tLocal5 = *(Object_143832800_5*)sub_0000000143833D60((Object_143833D60*)tLocal1.p10, (Object_143833D60_1**)pArg1);
        Object_143832800_9 tLocal7;
        Object_143832800_8 tLocal6;
        sub_000000014383B6F0((Object_14383B6F0_2*)sub_00000001438338E0(sub_000000014088B280((Object_14088B280*)(&((char*)pArg1)[pArg1->p00->n04]), &tLocal6)), &tLocal7, (Object_14383B6F0_1*)(&tLocal5), (Object_14383B6F0*)(&tLocal4), tLocal1.p18, &tLocal1, pArg2);
        sub_00000001408870D0((Object_1408870D0*)(&tLocal6));
    }
    setstate_14088C740(&((char*)pArg1)[pArg1->p00->n04], tLocal1.n00, 0);
    tLocal1.p20 = pArg1;
    sub_0000000140887180(&tLocal1.n28);
    return tLocal1.p20;
}
