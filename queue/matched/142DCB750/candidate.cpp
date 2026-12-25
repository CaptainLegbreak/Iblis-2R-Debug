// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DCB750;
struct Object_142DCB750
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000142DAC420(void*, void*);   // 0x0000000142DAC420
void sub_0000000142DE44A0(void*, void*);   // 0x0000000142DE44A0
void* sub_0000000142DE9610(void*);   // 0x0000000142DE9610
void sub_0000000142DE9D20(void*);   // 0x0000000142DE9D20

// 0x0000000142DCB750
void* sub_0000000142DCB750(void* pArg1, void* pArg2, Object_142DCB750* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142DAC420(&pArg1, &pArg2); pArg3 = (Object_142DCB750*)(&pArg3->n08), sub_0000000142DE9D20(&pArg1))
    {
        sub_0000000142DE44A0(pArg3, sub_0000000142DE9610(&pArg1));
    }
    return pArg3;
}
