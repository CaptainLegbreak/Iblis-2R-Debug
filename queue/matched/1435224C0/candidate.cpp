// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435224C0;
struct Object_1435224C0
{
    unsigned long long n00;             // 0x00
};


// 0x00000001435224C0
int sub_00000001435224C0(Object_1435224C0* pArg1)
{
    int nLocal1 = (int)(pArg1->n00 % 0x100000000LL);
    pArg1->n00 = pArg1->n00 / 0x100000000LL;
    return nLocal1;
}
