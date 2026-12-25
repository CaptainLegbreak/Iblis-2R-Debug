// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EFDC0;

void* sub_00000001435EFDC0(Object_1435EFDC0*, unsigned int, void*, unsigned int);   // 0x00000001435EFDC0

// 0x00000001435F02A0
void* sub_00000001435F02A0(void* pArg1, unsigned int nArg2, unsigned long long nArg3)
{
    unsigned char aLocal1[] = { (unsigned char)(nArg3 >> 56), (unsigned char)(nArg3 >> 48), (unsigned char)(nArg3 >> 40), (unsigned char)(nArg3 >> 32), (unsigned char)(nArg3 >> 24), (unsigned char)(nArg3 >> 16), (unsigned char)(nArg3 >> 8), *(unsigned char*)&nArg3 };
    return sub_00000001435EFDC0((Object_1435EFDC0*)pArg1, nArg2, aLocal1, 8);
}
