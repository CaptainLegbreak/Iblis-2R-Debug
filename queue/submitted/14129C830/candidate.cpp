// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14129C830;
struct Object_14129C830
{
    void* p00;                          // 0x00
};

void* sub_000000014129C880(void*, void*, unsigned char);   // 0x000000014129C880

// 0x000000014129C830
void* sub_000000014129C830(Object_14129C830* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014129C880(pLocal1, pArg2, nArg3);
    return pArg2;
}
