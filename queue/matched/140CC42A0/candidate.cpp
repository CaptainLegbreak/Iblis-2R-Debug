// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC42A0;
struct Object_140CC42A0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x1F];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

void* sub_0000000140CC6910(void*);   // 0x0000000140CC6910
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC42A0
void* sub_0000000140CC42A0(void* pArg1)
{
    Object_140CC42A0* pLocal1 = (Object_140CC42A0*)sub_0000000140CC6910(sub_0000000141A00380());
    pLocal1->n68 = -1;
    pLocal1->n6C = 1;
    pLocal1->n3C = -1;
    pLocal1->n40 = 1;
    pLocal1->n1C = 0;
    return pLocal1;
}
