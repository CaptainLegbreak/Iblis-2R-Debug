// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437959B0;
struct Object_143795630;
struct Object_143795630
{
    void* _unk0x00[2];
};

void sub_00000001437959B0(long long*, long long*, Object_1437959B0*, long long);   // 0x00000001437959B0
void sub_0000000143795B70(void*, void*, void*, void*);   // 0x0000000143795B70
void sub_0000000143795F00(long long*, long long, long long, long long);   // 0x0000000143795F00

// 0x0000000143795630
void bcMurmurHashData128(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    void* pLocal1 = pArg2;
    long long nLocal2 = (unsigned long long)pArg3 / 16;
    long long nLocal3 = (unsigned long long)nArg4;
    long long nLocal4 = (unsigned long long)nArg4;
    sub_00000001437959B0(&nLocal3, &nLocal4, (Object_1437959B0*)pLocal1, nLocal2);
    sub_0000000143795B70(&nLocal3, &nLocal4, &((Object_143795630*)pLocal1)[nLocal2], pArg3);
    sub_0000000143795F00((long long*)pArg1, nLocal3, nLocal4, (long long)pArg3);
}
