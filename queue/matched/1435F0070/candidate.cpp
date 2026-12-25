// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EFDC0;

void* sub_00000001435EFDC0(Object_1435EFDC0*, unsigned int, void*, unsigned int);   // 0x00000001435EFDC0

// 0x00000001435F0070
void* sub_00000001435F0070(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    unsigned char nLocal1 = (unsigned char)(nArg3 >> 24);
    unsigned char nLocal2 = (unsigned char)(nArg3 >> 16);
    unsigned char nLocal3 = (unsigned char)(nArg3 >> 8);
    unsigned char nLocal4 = *(unsigned char*)&nArg3;
    return sub_00000001435EFDC0((Object_1435EFDC0*)pArg1, nArg2, &nLocal1, 4);
}
