// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B6190;
struct Object_1433B6190
{
    char _unk0x00[0x2A];
    unsigned char n2A;                  // 0x2A
    char _unk0x2B[0xBD];
    void* pE8;                          // 0xE8
};

bool sub_00000001433B61D0(void*);   // 0x00000001433B61D0

// 0x00000001433B6190
void sub_00000001433B6190(void* pArg1, Object_1433B6190* pArg2)
{
    pArg2->n2A = (unsigned char)sub_00000001433B61D0(pArg2->pE8);
}
