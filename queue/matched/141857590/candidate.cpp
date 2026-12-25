// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418579A0;
struct Object_141857590;
struct Object_141857590_1;
struct Object_141857590
{
    long long _unk0x00[8];
};
struct Object_141857590_1
{
    long long _unk0x00[8];
};

bool sub_00000001418567F0(void*, void*, void*);   // 0x00000001418567F0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001418579A0(Object_1418579A0*, long long, long long, void*, void*);   // 0x00000001418579A0
void* sub_0000000141857D80(void*);   // 0x0000000141857D80
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x0000000141857590
void sub_0000000141857590(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_00000001418567F0(&pArg5, &((Object_141857590*)pArg1)[nLocal2], &((Object_141857590*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_141857590_1*)((Object_141857590*)pArg1 + (nArg2)) = *(Object_141857590_1*)sub_0000000141857DC0(&((Object_141857590*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        *(Object_141857590_1*)((Object_141857590*)pArg1 + (nArg2)) = *(Object_141857590_1*)sub_0000000141857DC0(&((Object_141857590*)pArg1)[(long long)((char*)pArg3 - 1)]);
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    void* pLocal4 = pArg5;
    void* pLocal5 = sub_0000000141857D80(pArg4);
    sub_00000001418579A0((Object_1418579A0*)pArg1, nArg2, (long long)pLocal1, pLocal5, pLocal4);
}
