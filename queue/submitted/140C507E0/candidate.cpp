// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C50950;
struct Object_140C507E0;
struct Object_140C507E0
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140C50950(Object_140C50950*);   // 0x0000000140C50950

// 0x0000000140C507E0
void* sub_0000000140C507E0(Object_140C507E0* pArg1)
{
    VectorConstructorIterator(&pArg1->n15, 67, 5, (void(*)(void*))sub_0000000140C50950);
    return pArg1;
}
