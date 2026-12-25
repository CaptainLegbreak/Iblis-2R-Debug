// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EFD40;

void sub_00000001435EFD40(Object_1435EFD40*, void*, int);   // 0x00000001435EFD40

// 0x00000001435F01F0
void sub_00000001435F01F0(void* pArg1, unsigned long long nArg2)
{
    unsigned char aLocal1[] = { (unsigned char)(nArg2 >> 56), (unsigned char)(nArg2 >> 48), (unsigned char)(nArg2 >> 40), (unsigned char)(nArg2 >> 32), (unsigned char)(nArg2 >> 24), (unsigned char)(nArg2 >> 16), (unsigned char)(nArg2 >> 8), *(unsigned char*)&nArg2 };
    sub_00000001435EFD40((Object_1435EFD40*)pArg1, aLocal1, 8);
}
