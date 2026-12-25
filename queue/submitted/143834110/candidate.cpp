// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408866B0;
struct Object_1408870D0;
struct Object_14088B280;
struct Object_14383B990_1;
struct Ostream_14130DFD0;
struct Object_143834110;
struct Object_143834110_1;
struct Object_143834110_2;
struct Object_143834110_3;
struct Object_143834110_4;
struct Object_143834110
{
    Object_143834110() = default; Object_143834110(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18, _unk0x1C, _unk0x20;
};
struct Object_143834110_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143834110_2
{
    Object_143834110_1* p00;            // 0x00
};
struct Object_143834110_3
{
    Object_143834110_3() = default;
    Object_143834110_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_143834110_4
{
    void* _unk0x00[2];
};

void* sub_00000001408866B0(Object_1408866B0*, Ostream_14130DFD0*);   // 0x00000001408866B0
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void sub_00000001408871A0(void**);   // 0x00000001408871A0
bool sub_0000000140887680(void*);   // 0x0000000140887680
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
void* sub_000000014088BF10(void*);   // 0x000000014088BF10
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_0000000143830C70(void*);   // 0x0000000143830C70
void* sub_0000000143833A20(void*);   // 0x0000000143833A20
Object_143834110_3 sub_0000000143833F60(void*);   // 0x0000000143833F60
// iblis: differs it hands back a struct
bool sub_000000014383B690(void*);   // 0x000000014383B690
void* sub_000000014383B990(Object_14383B990_1*, void*, Object_143834110_3, void*, unsigned char, double);   // 0x000000014383B990
// iblis: differs a struct is passed by value

// 0x0000000143834110
void* sub_0000000143834110(Object_143834110_2* pArg1, float fArg2)
{
    int nLocal2 = 0;
    Object_143834110 tLocal3;
    sub_00000001408866B0((Object_1408866B0*)(&tLocal3), (Ostream_14130DFD0*)pArg1);
    if (sub_0000000140887680(&tLocal3))
    {
        void* pLocal4 = sub_0000000143833A20(sub_000000014088B280((Object_14088B280*)(&((char*)pArg1)[pArg1->p00->n04]), &tLocal3.n10));
        sub_00000001408870D0((Object_1408870D0*)(&tLocal3.n10));
        Object_143834110_4 tLocal5;
        if (sub_000000014383B690(sub_000000014383B990((Object_14383B990_1*)pLocal4, &tLocal5, sub_0000000143833F60(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04])), &((char*)pArg1)[pArg1->p00->n04], (unsigned char)sub_0000000143830C70(&((char*)pArg1)[pArg1->p00->n04]), (double)fArg2)))
        {
            nLocal2 |= 4;
        }
    }
    setstate_14088C740(&((char*)pArg1)[pArg1->p00->n04], nLocal2, 0);
    void* pLocal1 = pArg1;
    sub_00000001408871A0((void**)(&tLocal3));
    return pLocal1;
}
