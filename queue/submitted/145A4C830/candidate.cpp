// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A4C830;
struct Object_145A4C830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_0000000145A49F60(void*, void*);   // 0x0000000145A49F60

// 0x0000000145A4C830
void sub_0000000145A4C830(Object_145A4C830* pArg1)
{
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p08;
        sub_0000000145A49F60(pLocal1, pArg1->p00);
    }
}
