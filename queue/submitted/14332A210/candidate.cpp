// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332A210;
struct Object_14332A210
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int n1C;                            // 0x1C
};

void* sub_0000000143307050(void*, int);   // 0x0000000143307050

// 0x000000014332A210
void sub_000000014332A210(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    Object_14332A210* pLocal2 = (Object_14332A210*)sub_0000000143307050((char*)pArg1 - 32, 53);
    pLocal2->p10 = pLocal1;
    pLocal2->n18 = nArg3;
    pLocal2->n1C = nArg4;
}
