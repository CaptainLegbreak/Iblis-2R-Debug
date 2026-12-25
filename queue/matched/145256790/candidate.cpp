// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_145255F10;
struct Object_145256790;
struct Object_145256790_1;
struct Object_145256790_2;
struct Object_145256790_3;
struct Object_145256790_4;
struct Object_145256790
{
    Object_145256790_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned char n30;                  // 0x30
};
struct Object_145256790_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_145256790_2* p210;           // 0x210
};
struct Object_145256790_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145256790_3
{
    void* _unk0x00[5];
};
struct Object_145256790_4
{
    long long _unk0x00[5];
};
struct Interface_145256790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000145255F10(Object_145255F10*, unsigned short, unsigned char, void*);   // 0x0000000145255F10
void* sub_00000001452641B0(void*);   // 0x00000001452641B0

// 0x0000000145256790
void sub_0000000145256790(Object_145256790* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p00->p210;
    Object_145256790_4 tLocal3;
    Object_145256790_3 tLocal2;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 2, c_str(sub_000000014376CC50(&tLocal2, (void*)"External IP is %s", c_str(sub_00000001452641B0(pArg3)))), c_str(sub_000000014376CC50(&tLocal3, (void*)"Udp.ExternalIp|address=%s", c_str(sub_00000001452641B0(pArg3)))));
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal4 = &pArg1->p00->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal4, pArg1->p08, 2, (void*)"Remote send Success. Waiting for data...", (void*)"Udp.Success");
        return;
    }
    void* pLocal5 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal5, pArg1->p08, 3, (void*)"\tFailed. Are you authenticated?", (void*)"Udp.Failure");
    ((Interface_145256790*)pArg1->p00->p28)->vf4(pArg1->p10);
    void* pLocal6 = &pArg1->n18;
    sub_0000000145255F10((Object_145255F10*)pLocal6, pArg1->n28, 0, &pArg1->n30);
}
