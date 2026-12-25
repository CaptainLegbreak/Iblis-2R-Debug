// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403850A0;
struct Object_1403850A0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140381F10(void*);   // 0x0000000140381F10
void sub_0000000140384330(void*, void*);   // 0x0000000140384330

// 0x00000001403850A0
void* sub_00000001403850A0(void* pArg1, Object_1403850A0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140384330(pLocal1, sub_0000000140381F10(&pArg2->n00));
    return pArg1;
}
