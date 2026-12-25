// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0A2A0;
struct Object_140F0A2A0_1;
struct Object_140F0A2A0
{
    long long n00;                      // 0x00
};
struct Object_140F0A2A0_1
{
    char _unk0x00[1];
};

void* sub_0000000140F0AE90(void*);   // 0x0000000140F0AE90
void sub_0000000140F0B0D0(void**, long long, long long, void**, unsigned char);   // 0x0000000140F0B0D0
// iblis: differs the caller passes 1 byte
bool sub_0000000140F0CC40(void*, void*, void*);   // 0x0000000140F0CC40

// 0x0000000140F0A2A0
void sub_0000000140F0A2A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140F0CC40(&pArg5, (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_140F0A2A0*)sub_0000000140F0AE90((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_140F0A2A0*)sub_0000000140F0AE90((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140F0AE90(pArg4);
    sub_0000000140F0B0D0((void**)pArg1, nArg2, (long long)pLocal1, (void**)pLocal4, nLocal3);
}
