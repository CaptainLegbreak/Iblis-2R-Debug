// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14098A110;
struct Object_14098A110
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_000000014098A170(void*);   // 0x000000014098A170
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014098A110
void* sub_000000014098A110(Object_14098A110* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    VectorConstructorIterator((long long)(&pArg1->n08), 24, 8, (void(*)(void*))sub_000000014098A170);
    return pArg1;
}
