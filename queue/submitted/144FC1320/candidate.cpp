// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1452718E0;
struct Object_144FC1320;
struct Object_144FC1320_1;
struct Object_144FC1320
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_144FC1320_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149384498[];   // 0x0000000149384498
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_00000001452718E0(Object_1452718E0*, void*, void*);   // 0x00000001452718E0

// 0x0000000144FC1320
void* sub_0000000144FC1320(Object_144FC1320* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149384498;
    void* pLocal1 = sub_0000000140335550((void*)352, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1EA0(pArg3);
    void* pLocal3 = &((Object_144FC1320_1*)sub_0000000144FF1C80(pArg2))->n08;
    sub_00000001452718E0((Object_1452718E0*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}
