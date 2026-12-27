// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D370;
struct Object_14332D370
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

void* sub_00000001433088B0(void*, int);   // 0x00000001433088B0

// 0x000000014332D370
void sub_000000014332D370(void* pArg1, void* pArg2, int nArg3)
{
    Object_14332D370* pLocal1 = (Object_14332D370*)sub_00000001433088B0(pArg1, 49);
    pLocal1->p10 = pArg2;
    pLocal1->n18 = nArg3;
}
