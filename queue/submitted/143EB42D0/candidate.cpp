// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB42D0;
struct Object_143EB42D0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143EB42D0
void* sub_0000000143EB42D0(void* pArg1, Object_143EB42D0* pArg2, unsigned long long nArg3)
{
    memset(pArg1, pArg2->n00, nArg3);
    return (char*)pArg1 + nArg3;
}
