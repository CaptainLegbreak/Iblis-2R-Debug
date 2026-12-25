// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F64180;
struct Object_140F64180
{
    unsigned long long n00;             // 0x00
};

namespace bcUtfState { 
void* bcUtfState(void*);   // 0x00000001404E2980
// iblis: differs the object is seen here through a placeholder type of this unit
}
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_0000000140F63CA0(short*, long long, int*, long long, long long*, long long*, unsigned int*, int);   // 0x0000000140F63CA0
int sub_0000000140F647F0(void*, void*, void*, void*, void*, int);   // 0x0000000140F647F0

// 0x0000000140F64180
int sub_0000000140F64180(void* pArg1, long long nArg2, void* pArg3, long long nArg4, Object_140F64180* pArg5, int nArg6)
{
    unsigned long long nLocal2;
    if (!pArg5)
    {
        pArg5 = (Object_140F64180*)(&nLocal2);
    }
    unsigned int nLocal3;
    bcUtfState::bcUtfState(&nLocal3);
    int nLocal1 = sub_0000000140F63CA0((short*)pArg1, nArg2, (int*)pArg3, nArg4, (long long*)pArg5, 0, &nLocal3, nArg6);
    if (nLocal1 == 1)
    {
        nLocal1 = 3;
        if (sub_00000001404E3220(nArg6, 1) == 1)
        {
            int nLocal4 = 0xFFFD;
            nLocal1 = sub_0000000140F647F0(&nLocal4, (void*)1, (int*)pArg3 + (pArg5->n00), (void*)(nArg4 - pArg5->n00), &nLocal2, nArg6);
            pArg5->n00 += nLocal2;
        }
    }
    return nLocal1;
}
