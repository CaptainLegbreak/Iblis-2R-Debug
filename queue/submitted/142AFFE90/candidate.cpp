// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AFFE90;
struct Object_142AFFE90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void sub_00000001416F9980(void*, void*);   // 0x00000001416F9980

// 0x0000000142AFFE90
void* sub_0000000142AFFE90(Object_142AFFE90* pArg1)
{
    void* pLocal1 = pArg1;
    sub_00000001416F9980(pLocal1, 0);
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
