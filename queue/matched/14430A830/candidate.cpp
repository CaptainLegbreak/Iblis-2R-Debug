// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14430A830;
struct Object_14430A830
{
    char _unk0x00[0x3];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014430A830
void* sub_000000014430A830(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = ((unsigned char*)pArg3)[-1];
    int nLocal2 = ((unsigned char*)pArg3)[0];
    int nLocal3 = ((unsigned char*)pArg3)[1];
    int nLocal4 = ((unsigned char*)pArg3)[2];
    int nLocal5 = ((unsigned char*)pArg3)[3];
    int nLocal6 = ((unsigned char*)pArg3)[4];
    ((unsigned char*)pArg1)[0] = (unsigned char)(nLocal1 + nLocal2 * 2 + nLocal3 + 2 >> 2);
    ((unsigned char*)pArg1)[1] = (unsigned char)(nLocal2 + nLocal3 * 2 + nLocal4 + 2 >> 2);
    ((unsigned char*)pArg1)[2] = (unsigned char)(nLocal3 + nLocal4 * 2 + nLocal5 + 2 >> 2);
    ((unsigned char*)pArg1)[3] = (unsigned char)(nLocal4 + nLocal5 * 2 + nLocal6 + 2 >> 2);
    memcpy((char*)pArg1 + nArg2, pArg1, 4);
    memcpy((short*)pArg1 + (nArg2), pArg1, 4);
    return memcpy(&((Object_14430A830*)pArg1)[nArg2], pArg1, 4);
}
