// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145255F10;
struct Object_145253760;
struct Object_145253760_1;
struct Object_145253760_2;
struct Object_145253760_3;
struct Object_145253760_4;
struct Object_145253760_5;
struct Object_145253760_6;
struct Object_145253760_7;
struct Object_145253760
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145253760_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_145253760_3* p10;            // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_145253760_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_145253760_3
{
    char _unk0x00[0x210];
    Object_145253760_4* p210;           // 0x210
};
struct Object_145253760_4
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145253760_5
{
    int n00;                            // 0x00
};
struct Object_145253760_6
{
    void* _unk0x00[5];
};
struct Object_145253760_7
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
void sub_0000000145251770(void*, int, unsigned short, void*, void*);   // 0x0000000145251770
void sub_0000000145255F10(Object_145255F10*, unsigned short, unsigned char, void*);   // 0x0000000145255F10

// 0x0000000145253760
void sub_0000000145253760(Object_145253760_1* pArg1)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = &((Object_145253760*)sub_0000000145250590(&pArg1->n00))->n38;
    Object_145253760_2* pLocal3 = (Object_145253760_2*)sub_0000000140BC4160(pLocal2);
    void* pLocal4 = sub_0000000140BC4450(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_145253760_2*)(&pLocal3->n04))
    {
        Object_145253760_5* pLocal5 = (Object_145253760_5*)pLocal3;
        void* pLocal6 = &pArg1->p10->p210;
        Object_145253760_6 tLocal7;
        Object_145253760_7 tLocal8;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal6, pArg1->p18, 1, c_str(sub_000000014376CC50(&tLocal7, (void*)"\tReceived data (Ping time: %u ms)", pLocal5->n00)), c_str(sub_000000014376CC50(&tLocal8, (void*)"Ping.ReceivedData|Time=%u", pLocal5->n00)));
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal8));
        ++nLocal1;
        if (nLocal1 >= 3)
        {
            break;
        }
    }
    if (sub_00000001413E3090(&((Object_145253760*)sub_0000000145250590(&pArg1->n00))->n38))
    {
        void* pLocal9 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal9, pArg1->p18, 3, (void*)"\tFailed. Did not receive any data", (void*)"Ping.NoData");
        void* pLocal10 = &pArg1->n20;
        sub_0000000145251770(pLocal10, pArg1->n40, pArg1->n44, &pArg1->n00, &pArg1->n48);
        return;
    }
    if (sub_00000001409A1AB0(&((Object_145253760*)sub_0000000145250590(&pArg1->n00))->n38) < (void*)3)
    {
        void* pLocal11 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal11, pArg1->p18, 2, (void*)"\tMissing some data", (void*)"Ping.PartialFailure");
    }
    else
    {
        void* pLocal12 = &pArg1->p10->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p10->p210->p28)(pLocal12, pArg1->p18, 1, (void*)"\tSuccess", (void*)"Ping.Success");
    }
    void* pLocal13 = &pArg1->n58;
    sub_0000000145255F10((Object_145255F10*)pLocal13, pArg1->n44, 1, &pArg1->n48);
}
