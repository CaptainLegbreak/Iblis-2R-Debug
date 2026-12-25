// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298CC50;
struct Object_14298CC50_1;
struct Object_14298CC50_2;
struct Object_14298CC50_3;
struct Object_14298CC50_4;
struct Object_14298CC50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_14298CC50_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    Object_14298CC50* p50;              // 0x50
};
struct Object_14298CC50_2
{
    void* p00;                          // 0x00
};
struct Object_14298CC50_3
{
    void* _unk0x00[1];
};
struct Object_14298CC50_4
{
    void* p00;                          // 0x00
};


// 0x000000014298CC50
void sub_000000014298CC50(Object_14298CC50_1* pArg1, Object_14298CC50_2* pArg2, Object_14298CC50_4* pArg3, int nArg4)
{
    *(Object_14298CC50_3*)&pArg1->p50->p00 = *(Object_14298CC50_3*)&pArg2->p00;
    *(Object_14298CC50_3*)&pArg1->p50->p08 = *(Object_14298CC50_3*)&pArg3->p00;
    pArg1->p50->n10 = nArg4;
    pArg1->p50 = (Object_14298CC50*)(&pArg1->p50->n14);
    ++pArg1->n48;
}
