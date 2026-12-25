// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0B7D0;
struct Object_144B0B7D0
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
};

void* sub_0000000144B0B380(short*, long long, short*, long long, long long);   // 0x0000000144B0B380

// 0x0000000144B0B7D0
void* sub_0000000144B0B7D0(Object_144B0B7D0* pArg1, short nArg2, long long nArg3)
{
    return sub_0000000144B0B380((short*)pArg1->p00, pArg1->n08, &nArg2, nArg3, 1);
}
