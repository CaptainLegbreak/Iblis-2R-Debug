// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C18B0;
struct Object_143137BC0;
struct Object_143137BC0_1;
struct Object_143137BC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143137BC0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0

// 0x0000000143137BC0
void sub_0000000143137BC0(Object_143137BC0* pArg1, Object_143137BC0_1* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal1, &pArg2->n348);
}
