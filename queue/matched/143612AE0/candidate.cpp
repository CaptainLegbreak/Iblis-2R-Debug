// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143612B70;
struct Object_1436132D0;
struct Object_143612AE0;
struct Object_143612AE0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
};

int sub_0000000143612B70(Object_143612B70*, void*, void*);   // 0x0000000143612B70
namespace cas { namespace DynamicStorage {
unsigned char GetSegment(Object_1436132D0*, unsigned char*, unsigned int, unsigned int*);   // 0x00000001436132D0
} }

// 0x0000000143612AE0
int sub_0000000143612AE0(Object_143612AE0* pArg1, void* pArg2)
{
    if (pArg1->n2A8)
    {
        return 5;
    }
    unsigned int nLocal1 = 0;
    if (!cas::DynamicStorage::GetSegment((Object_1436132D0*)pArg1, (unsigned char*)pArg2, 0, &nLocal1))
    {
        return 10;
    }
    void* pLocal2 = (void*)((long long)pArg2 & (long long)pArg1->p2A0);
    return sub_0000000143612B70((Object_143612B70*)pArg1, (void*)(unsigned long long)nLocal1, pLocal2);
}
