// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EDE1B0;
struct Object_142EDE1B0;
struct Object_142EDE1B0;
struct Object_142EDE1B0;
struct Object_142EDE1B0;
struct Object_142EDE1B0
{
    void* _unk0x00[2];
};

void* sub_0000000142EDD7F0(void*, void*, void*, Object_142EDE1B0);   // 0x0000000142EDD7F0

// 0x0000000142EDE1B0
void sub_0000000142EDE1B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal4 = sub_0000000142EDD7F0(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), *(Object_142EDE1B0*)pArg3);
    void* pLocal6 = sub_0000000142EDD7F0((char*)pLocal1 - (nLocal2 << 3), pLocal1, (void**)pLocal1 + (nLocal2), *(Object_142EDE1B0*)pArg3);
    void* pLocal8 = sub_0000000142EDD7F0((char*)pArg2 - (nLocal2 << 1 << 3), (char*)pArg2 - (nLocal2 << 3), pArg2, *(Object_142EDE1B0*)pArg3);
    sub_0000000142EDD7F0(pLocal4, pLocal6, pLocal8, *(Object_142EDE1B0*)pArg3);
}
