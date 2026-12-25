// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F63870;
struct Object_140F653A0;
struct Object_140F653A0_1;
struct Object_140F653A0
{
    long long n00;                      // 0x00
};
struct Object_140F653A0_1
{
    long long n00;                      // 0x00
};

void sub_0000000140F63870(Object_140F63870*, Object_140F63870*, unsigned char);   // 0x0000000140F63870
void* sub_0000000140F64F30(void**, void**, void**, void**, void**, unsigned char);   // 0x0000000140F64F30
// iblis: differs the caller passes 1 byte

// 0x0000000140F653A0
void sub_0000000140F653A0(Object_140F653A0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 3;
    if (nLocal1 <= 32)
    {
        sub_0000000140F63870((Object_140F63870*)pArg1, (Object_140F63870*)pArg2, nArg4);
        return;
    }
    unsigned long long nLocal2 = nLocal1 / 2;
    Object_140F653A0_1* pLocal3 = (Object_140F653A0_1*)((void**)pArg1 + (nLocal2));
    long long nLocal4 = (long long)((char*)pLocal3 - (char*)pArg1) >> 3;
    if (nLocal4 > 1)
    {
        unsigned long long nLocal5 = nLocal4 / 2;
        void* pLocal6 = (void**)pArg1 + (nLocal5);
        sub_0000000140F653A0(pArg1, pLocal6, pArg3, nArg4);
        sub_0000000140F653A0((Object_140F653A0*)pLocal6, pLocal3, (void**)pArg3 + (nLocal5), nArg4);
        sub_0000000140F64F30((void**)pArg1, (void**)pLocal6, (void**)pLocal6, (void**)pLocal3, (void**)pArg3, nArg4);
    }
    else
    {
        ((long long*)pArg3)[0] = pArg1->n00;
    }
    long long nLocal7 = (long long)((char*)pArg2 - (char*)pLocal3) >> 3;
    if (nLocal7 > 1)
    {
        unsigned long long nLocal8 = (nLocal1 + nLocal7) / 2;
        void* pLocal9 = (void**)pArg1 + (nLocal8);
        sub_0000000140F653A0((Object_140F653A0*)pLocal3, pLocal9, (void**)pArg3 + (nLocal2), nArg4);
        sub_0000000140F653A0((Object_140F653A0*)pLocal9, pArg2, (void**)pArg3 + (nLocal8), nArg4);
        sub_0000000140F64F30((void**)pLocal3, (void**)pLocal9, (void**)pLocal9, (void**)pArg2, (void**)pArg3 + (nLocal2), nArg4);
    }
    else
    {
        ((long long*)((void**)pArg3 + (nLocal2)))[0] = pLocal3->n00;
    }
    sub_0000000140F64F30((void**)pArg3, (void**)pArg3 + (nLocal2), (void**)pArg3 + (nLocal2), (void**)pArg3 + (nLocal1), (void**)pArg1, nArg4);
}
