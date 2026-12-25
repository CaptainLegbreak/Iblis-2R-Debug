// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101C980;
struct Object_142C99C00;
struct Object_142C99C00
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101C980(Object_14101C980*);   // 0x000000014101C980

// 0x0000000142C99C00
void* sub_0000000142C99C00(Object_142C99C00* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    VectorConstructorIterator((long long)(&pArg1->n02), 8, 8, (void(*)(void*))sub_000000014101C980);
    return pArg1;
}
