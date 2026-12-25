// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1450D3E50;
struct Object_1451E37E0;
struct Object_1451E37E0_1;
struct Object_1451E37E0_2;
struct Object_1451E37E0
{
    void* p00;                          // 0x00
};
struct Object_1451E37E0_1
{
    Object_1451E37E0* p00;              // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1451E37E0_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001450D3E50(Object_1450D3E50*, void*);   // 0x00000001450D3E50

// 0x00000001451E37E0
void sub_00000001451E37E0(Object_1451E37E0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p00;
    Object_1451E37E0_2 tLocal2;
    sub_00000001450D3E50((Object_1450D3E50*)(&pArg1->n08), ((void* (*)(void*, void*, void*))pLocal1)(pArg1, &tLocal2, pArg2));
    FreeBuffer(*(Buffer*)(&tLocal2));
}
