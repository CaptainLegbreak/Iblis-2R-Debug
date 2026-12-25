// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BEC80;
struct Object_1403BEC80
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
};

extern char g_0000000145BD9250[];   // 0x0000000145BD9250
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403BEBB0(void*);   // 0x00000001403BEBB0

// 0x00000001403BEC80
void* sub_00000001403BEC80(Object_1403BEC80* pArg1, int nArg2)
{
    sub_00000001403BEBB0(pArg1);
    pArg1->p00 = g_0000000145BD9250;
    InlineString16(&pArg1->n38);
    pArg1->n60 = nArg2;
    return pArg1;
}
