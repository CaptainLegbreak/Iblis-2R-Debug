// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5BE70;
struct Object_145A5BE70_1;
struct Object_145A5BE70
{
    unsigned long long n00;             // 0x00
};
struct Object_145A5BE70_1
{
    unsigned char n00;                  // 0x00
};


// 0x0000000145A5BE70
void sub_0000000145A5BE70(unsigned int nArg1, Object_145A5BE70* pArg2)
{
    --pArg2->n00;
    ((Object_145A5BE70_1*)pArg2->n00)->n00 = 0;
    do
    {
        --pArg2->n00;
        ((Object_145A5BE70_1*)pArg2->n00)->n00 = (unsigned char)(nArg1 % 10 + 48);
        nArg1 = nArg1 / 10;
    } while (nArg1);
}
