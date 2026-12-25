// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143795920;
struct Object_143795920
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
};

void sub_0000000143795B70(void*, void*, void*, void*);   // 0x0000000143795B70
void sub_0000000143795F00(long long*, long long, long long, long long);   // 0x0000000143795F00

namespace bcMurmur128 {
// 0x0000000143795920
void Done(Object_143795920* pArg1, void* pArg2)
{
    long long nLocal1 = ((long long*)pArg1)[0];
    long long nLocal2 = ((long long*)pArg1)[1];
    sub_0000000143795B70(&nLocal1, &nLocal2, &pArg1->n1C, (void*)(unsigned long long)pArg1->n18);
    sub_0000000143795F00((long long*)pArg2, nLocal1, nLocal2, pArg1->n10);
}
}
