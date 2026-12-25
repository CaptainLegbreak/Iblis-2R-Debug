// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140867FC0;
struct Object_140868330;
struct Object_140868330
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

struct Vector_140867FC0
{
    Element_140867FC0& operator[](unsigned long long);   // 0x0000000140867FC0
    void* _unk0x00[1];
};
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20

// 0x0000000140868330
void* sub_0000000140868330(Object_140868330* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n60;
    EmbeddedString155(pArg2, &((Vector_140867FC0*)pLocal1)->operator[](0));
    return pArg2;
}
