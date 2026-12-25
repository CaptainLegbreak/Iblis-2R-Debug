// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_143FDEF00;
struct Object_143FDEF00
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    unsigned char n170;                 // 0x170
};

extern char g_00000001489DD310[];   // 0x00000001489DD310
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143FDEF00
void* sub_0000000143FDEF00(Object_143FDEF00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489DD310;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    VectorConstructorIterator(&pArg1->n170, 40, 3, (void(*)(void*))InlineString16);
    return pArg1;
}
