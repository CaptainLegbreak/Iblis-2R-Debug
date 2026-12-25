// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E81220;
struct Object_142E81220
{
    char _unk0x00[0x139AC0];
    unsigned char n139AC0;              // 0x139AC0
};

void sub_00000001430BD2F0(void*, void*, int);   // 0x00000001430BD2F0

// 0x0000000142E81220
void* sub_0000000142E81220(Object_142E81220* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n139AC0;
    sub_00000001430BD2F0(pLocal1, pArg2, nArg3);
    return pArg2;
}
