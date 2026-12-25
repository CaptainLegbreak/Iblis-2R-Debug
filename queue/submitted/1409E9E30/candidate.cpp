// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9E30;
struct Object_1409E9E30
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
};


// 0x00000001409E9E30
void sub_00000001409E9E30(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_1409E9E30* pLocal1 = (Object_1409E9E30*)pArg1;
    pLocal1->n8C = nArg2;
    pLocal1->n8D = nArg3;
}
