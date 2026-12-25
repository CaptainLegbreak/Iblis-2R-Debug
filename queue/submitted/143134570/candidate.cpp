// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C18B0;
struct Object_143134570;
struct Object_143134570_1;
struct Object_143134570
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3A7];
    unsigned char n488;                 // 0x488
};
struct Object_143134570_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0

// 0x0000000143134570
void sub_0000000143134570(Object_143134570* pArg1, Object_143134570_1* pArg2)
{
    void* pLocal1 = &pArg1->nE0;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal1, &pArg2->n348);
    void* pLocal2 = &pArg1->n488;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal2, &pArg2->n348);
}
