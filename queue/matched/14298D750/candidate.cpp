// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298D750;
struct Object_14298D750
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

void sub_000000014299C340(void*);   // 0x000000014299C340

// 0x000000014298D750
void sub_000000014298D750(Object_14298D750* pArg1)
{
    if (pArg1->p08)
    {
        pArg1->n04 = 0;
        pArg1->n00 = 0;
        sub_000000014299C340(pArg1->p08);
        pArg1->p08 = 0;
    }
}
