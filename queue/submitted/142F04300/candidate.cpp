// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F04300;
struct Object_142F04300
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142F0ABA0(void*);   // 0x0000000142F0ABA0

// 0x0000000142F04300
long long sub_0000000142F04300(Object_142F04300* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    return (long long)((char*)pLocal1 - (char*)sub_0000000142F0ABA0(&pArg1->n00)) / 672;
}
