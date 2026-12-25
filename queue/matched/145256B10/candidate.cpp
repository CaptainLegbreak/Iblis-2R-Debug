// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145255F10;
struct Object_145256B10;
struct Object_145256B10_1;
struct Object_145256B10_2;
struct Object_145256B10_3;
struct Object_145256B10_4;
struct Object_145256B10_5;
struct Object_145256B10_6;
struct Object_145256B10_7;
struct Object_145256B10
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145256B10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_145256B10_3* p10;            // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x6];
    unsigned char n38;                  // 0x38
};
struct Object_145256B10_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_145256B10_3
{
    char _unk0x00[0x210];
    Object_145256B10_4* p210;           // 0x210
};
struct Object_145256B10_4
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145256B10_5
{
    int n00;                            // 0x00
};
struct Object_145256B10_6
{
    void* _unk0x00[5];
};
struct Object_145256B10_7
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
bool sub_00000001413E3090(void*);   // 0x00000001413E3090
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000145250590(void*);   // 0x0000000145250590
void sub_0000000145255F10(Object_145255F10*, unsigned short, unsigned char, void*);   // 0x0000000145255F10

// 0x0000000145256B10
void sub_0000000145256B10(Object_145256B10_1* pArg1)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = &((Object_145256B10*)sub_0000000145250590(&pArg1->n00))->n38;
    Object_145256B10_2* pLocal3 = (Object_145256B10_2*)sub_0000000140BC4160(pLocal2);
    void* pLocal4 = sub_0000000140BC4450(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_145256B10_2*)(&pLocal3->n04))
    {
        Object_145256B10_5* pLocal5 = (Object_145256B10_5*)pLocal3;
        void* pLocal6 = &pArg1->p10->p210;
        Object_145256B10_6 tLocal7;
        Object_145256B10_7 tLocal8;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal6, pArg1->p18, 1, c_str(sub_000000014376CC50(&tLocal7, (void*)"\tReceived data (Ping time: %u ms)", pLocal5->n00)), c_str(sub_000000014376CC50(&tLocal8, (void*)"PingNat2.ReceivedData|Time=%u", pLocal5->n00)));
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal8));
        ++nLocal1;
        if (nLocal1 >= 3)
        {
            break;
        }
    }
    if (sub_00000001413E3090(&((Object_145256B10*)sub_0000000145250590(&pArg1->n00))->n38))
    {
        void* pLocal9 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal9, pArg1->p18, 3, (void*)"\tFailed. Did not receive any data", (void*)"PingNat2.NoData");
        void* pLocal10 = &pArg1->n20;
        sub_0000000145255F10((Object_145255F10*)pLocal10, pArg1->n30, 0, &pArg1->n38);
        return;
    }
    if (sub_00000001409A1AB0(&((Object_145256B10*)sub_0000000145250590(&pArg1->n00))->n38) < (void*)3)
    {
        void* pLocal11 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal11, pArg1->p18, 2, (void*)"\tMissing some data", (void*)"PingNat2.PartialFailure");
    }
    else
    {
        void* pLocal12 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal12, pArg1->p18, 1, (void*)"\tSuccess", (void*)"PingNat2.Success");
    }
    void* pLocal13 = &pArg1->n20;
    sub_0000000145255F10((Object_145255F10*)pLocal13, pArg1->n30, 1, &pArg1->n38);
}
