// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143421630;
struct Object_143421630_1;
struct Object_143421630
{
    unsigned char n00;                  // 0x00
};
struct Object_143421630_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000143421630
void* sub_0000000143421630(Object_143421630_1* pArg1, Object_143421630* pArg2)
{
    sub_000000014533D970(&pArg2->n00, (void*)1);
    return memcpy(&pArg1->n00, &pArg2->n00, 32);
}
