// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BCA0;
struct Object_143427060;
struct Object_143427060
{
    unsigned char n00;                  // 0x00
};

int sub_00000001433DE560(void*);   // 0x00000001433DE560
char sub_000000014342BC20(void*);   // 0x000000014342BC20
void sub_000000014342BCA0(Object_14342BCA0*);   // 0x000000014342BCA0

// 0x0000000143427060
void sub_0000000143427060(Object_143427060* pArg1, void* pArg2)
{
    if (sub_00000001433DE560(&pArg1->n00) == 2)
    {
        return;
    }
    if (sub_000000014342BC20(pArg1))
    {
        ((void (*)())pArg2)();
        sub_000000014342BCA0((Object_14342BCA0*)pArg1);
    }
}
