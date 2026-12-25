// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143285B20;
struct Object_143285B20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000143285C20(void**);   // 0x0000000143285C20
void sub_0000000143286F80(void*);   // 0x0000000143286F80
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143285B20
void sub_0000000143285B20(Object_143285B20* pArg1)
{
    sub_0000000143285C20((void**)pArg1);
    sub_000000014378F680(&pArg1->n40);
    VectorDestructorIterator(&pArg1->n08, 16, 3, (void(*)(void*))sub_0000000143286F80);
}
