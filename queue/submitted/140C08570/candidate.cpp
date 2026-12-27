// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void sub_0000000140C9CED0(void*, UNIT*);   // 0x0000000140C9CED0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C08570
void sub_0000000140C08570(void* pArg1, UNIT* pArg2)
{
    if (sub_0000000140A47350((UNIT*)pArg2))
    {
        sub_0000000140C9CED0(pArg1, (UNIT*)pArg2);
        void* pLocal1 = &pArg2->n90;
        sub_00000001404AD310(pLocal1, 0);
    }
    sub_0000000140C94DF0(pArg1, pArg2);
}
