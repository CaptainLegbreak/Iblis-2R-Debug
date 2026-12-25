// The code of 0x0000000142C81440 with other addresses and constants; the names are placeholders.
struct Object_142C81380;
struct Object_142C81380
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void Object_1407EE900(void*);   // 0x0000000142C81480
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142C81380
void* sub_0000000142C81380(Object_142C81380* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 0x9A0, 3, (void(*)(void*))(void*)Object_1407EE900);
    return pArg1;
}
