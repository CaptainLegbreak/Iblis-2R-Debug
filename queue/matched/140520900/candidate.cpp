// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140531B00;
struct Object_1405205F0;

struct Array_140531B00
{
    Element_140531B00& operator[](unsigned long long);   // 0x0000000140531B00
    void* _unk0x00[1];
};
unsigned char sub_00000001405205F0(Object_1405205F0*, int);   // 0x00000001405205F0

// 0x0000000140520900
unsigned char sub_0000000140520900(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = &((Array_140531B00*)pLocal1)->operator[](0);
    return sub_00000001405205F0((Object_1405205F0*)pLocal2, nArg2);
}
