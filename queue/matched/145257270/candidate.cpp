// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140397DD0;
struct Object_14039A230;
struct Object_14515EF10;
struct Object_145257270;
struct Object_145257270_1;
struct Object_145257270_2;
struct Object_145257270_3;
struct Object_145257270_4;
struct Object_145257270_5;
struct Object_145257270_6;
struct Object_145257270_7;
struct Object_145257270_8;
struct Object_145257270_9;
struct Object_145257270
{
    Object_145257270_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x4F];
    unsigned short nC8;                 // 0xC8
};
struct Object_145257270_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_145257270_5* p210;           // 0x210
};
struct Object_145257270_2
{
    long long _unk0x00[7];
};
struct Object_145257270_3
{
    void* _unk0x00[5];
};
struct Object_145257270_4
{
    void* _unk0x00[5];
};
struct Object_145257270_5
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145257270_6
{
    void* _unk0x00[5];
};
struct Object_145257270_7
{
    void* _unk0x00[5];
};
struct Object_145257270_8
{
    void* _unk0x00[5];
};
struct Object_145257270_9
{
    void* _unk0x00[5];
};
struct Interface_145257270
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
void sub_0000000145253420(void*, unsigned short, void*, void*);   // 0x0000000145253420
void sub_00000001452559F0(void*, int, unsigned short, void*, void*);   // 0x00000001452559F0

// 0x0000000145257270
void sub_0000000145257270(Object_145257270* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4)
{
    ((Interface_145257270*)pArg1->p00->p28)->vf4(pArg1->p08);
    if (nArg3)
    {
        Object_145257270_2 tLocal2;
        void* pLocal1 = sub_000000014515E960(&tLocal2, nArg3, 0);
        Object_145257270_3 tLocal3;
        sub_000000014515EF10((Object_14515EF10*)pLocal1, &tLocal3);
        ((Inner_141321170*)(&tLocal2))->Inner_141321170::~Inner_141321170();
        Object_145257270_4 tLocal4;
        String_000000014005D040(&tLocal3, substr((Object_14039A230*)(&tLocal3), &tLocal4, 0, sub_0000000140397DD0((Object_140397DD0*)(&tLocal3), 58, 0)));
        FreeBuffer(*(Buffer*)(&tLocal4));
        void* pLocal5 = &pArg1->p00->p210;
        Object_145257270_7 tLocal7;
        Object_145257270_6 tLocal6;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal5, pArg1->p10, 1, c_str(sub_000000014376CC50(&tLocal6, (void*)"\tUPNP reported External IP is %s", c_str(&tLocal3))), c_str(sub_000000014376CC50(&tLocal7, (void*)"Upnp.ExternalIp|address=%s", c_str(&tLocal3))));
        FreeBuffer(*(Buffer*)(&tLocal6));
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    if (nArg2)
    {
        void* pLocal8 = &pArg1->p00->p210;
        Object_145257270_9 tLocal10;
        Object_145257270_8 tLocal9;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal8, pArg1->p10, 1, c_str(sub_000000014376CC50(&tLocal9, (void*)"\tSuccess. External port is %u", nArg4)), c_str(sub_000000014376CC50(&tLocal10, (void*)"Upnp.Success|port=%u", nArg4)));
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal10));
        void* pLocal11 = &pArg1->n18;
        sub_00000001452559F0(pLocal11, 0, nArg4, &pArg1->n58, &pArg1->n68);
        return;
    }
    void* pLocal12 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal12, pArg1->p10, 2, (void*)"\tFailed. Maybe UPNP not supported?", (void*)"Upnp.Failed");
    void* pLocal13 = &pArg1->n78;
    sub_0000000145253420(pLocal13, pArg1->nC8, &pArg1->n58, &pArg1->n68);
}
