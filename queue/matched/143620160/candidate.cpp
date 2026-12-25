// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143620160;
struct Object_143620160
{
    unsigned char n00;                  // 0x00
};

void sub_00000001436216C0(void*, unsigned int, unsigned long long);   // 0x00000001436216C0

// 0x0000000143620160
void* Write40_140AF7BB0(Object_143620160* pArg1, unsigned long long nArg2)
{
    sub_00000001436216C0(&pArg1->n00, 5, nArg2);
    return pArg1;
}
