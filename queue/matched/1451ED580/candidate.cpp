// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451ED580;
struct Object_1451ED580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    void* pA0;                          // 0xA0
};

void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10
void sub_00000001451ECAB0(void*);   // 0x00000001451ECAB0

// 0x00000001451ED580
void sub_00000001451ED580(Object_1451ED580* pArg1)
{
    if (pArg1->pA0)
    {
        sub_0000000141A0DE10(pArg1->pA0);
    }
    pArg1->pA0 = 0;
    sub_00000001451ECAB0(&pArg1->n00);
}
