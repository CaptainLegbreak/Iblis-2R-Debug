// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101CAB0;
struct Object_14327F110;
struct Object_14327F110_1;
struct Object_143288920;
struct Object_143288920
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};

extern char g_0000000148194F70[];   // 0x0000000148194F70
void* sub_000000014101CAB0(Object_14101CAB0*);   // 0x000000014101CAB0
void* sub_000000014327F110(Object_14327F110*, Object_14327F110_1*);   // 0x000000014327F110

// 0x0000000143288920
void* sub_0000000143288920(Object_143288920* pArg1, void* pArg2)
{
    sub_000000014327F110((Object_14327F110*)pArg1, (Object_14327F110_1*)pArg2);
    pArg1->p00 = g_0000000148194F70;
    pArg1->p20 = 0;
    sub_000000014101CAB0((Object_14101CAB0*)(&pArg1->n28));
    return pArg1;
}
