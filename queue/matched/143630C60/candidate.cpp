// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436304D0;
struct Object_143630C60;
struct Object_143630C60_1;
struct Object_143630C60
{
    int _unk0x00[3];
};
struct Object_143630C60_1
{
    int _unk0x00[3];
};

bool sub_000000014362D770(void*, void*, void*);   // 0x000000014362D770
void sub_00000001436304D0(Object_1436304D0*, long long, long long, void*, unsigned char);   // 0x00000001436304D0
// iblis: differs the caller passes 1 byte
void* sub_0000000143631320(void*);   // 0x0000000143631320

// 0x0000000143630C60
void sub_0000000143630C60(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014362D770(&pArg5, &((Object_143630C60*)pArg1)[nLocal2], &((Object_143630C60*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_143630C60_1*)((Object_143630C60*)pArg1 + (nArg2)) = *(Object_143630C60_1*)sub_0000000143631320(&((Object_143630C60*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_143630C60_1*)((Object_143630C60*)pArg1 + (nArg2)) = *(Object_143630C60_1*)sub_0000000143631320(&((Object_143630C60*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000143631320(pArg4);
    sub_00000001436304D0((Object_1436304D0*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
