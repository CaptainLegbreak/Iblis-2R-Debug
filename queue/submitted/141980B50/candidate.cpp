// The code of 0x00000001419D2910 with other addresses and constants; the names are placeholders.
struct Object_141980B50;
struct Object_141980B50
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001419D2E50(void*);   // 0x0000000141981410
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141980B50
void* sub_0000000141980B50(Object_141980B50* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 0xA8, 4, (void(*)(void*))sub_00000001419D2E50);
    return pArg1;
}
