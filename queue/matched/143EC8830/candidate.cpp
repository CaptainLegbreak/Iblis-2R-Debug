// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EC8830;
struct Object_143EC8830
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141566E10(void*);   // 0x0000000141566E10
bool sub_0000000143EC85C0(void*);   // 0x0000000143EC85C0

// 0x0000000143EC8830
bool sub_0000000143EC8830(Object_143EC8830* pArg1)
{
    return sub_0000000143EC85C0(pArg1) && sub_0000000141566E10(&pArg1->n00);
}
