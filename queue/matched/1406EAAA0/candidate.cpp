// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EAAA0;
struct Object_1406EAAA0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001406E3B00(void*, void*, void*);   // 0x00000001406E3B00
void* sub_00000001406ED0A0(void*);   // 0x00000001406ED0A0

// 0x00000001406EAAA0
void* sub_00000001406EAAA0(Object_1406EAAA0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406ED0A0(pArg1);
    sub_00000001406E3B00(pArg2, &pArg1->n48, pLocal1);
    return pArg2;
}
