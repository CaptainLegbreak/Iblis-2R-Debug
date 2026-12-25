// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A9F20;
struct Object_1457BB350;
struct Object_1457BB350
{
    long long _unk0x00[2];
};

void* sub_00000001457A9E50(void*);   // 0x00000001457A9E50
void* sub_00000001457A9F20(Object_1457A9F20*, long long, long long, void*, unsigned char);   // 0x00000001457A9F20
// iblis: differs the caller passes 1 byte
void* sub_00000001457AA3E0(void*, void*);   // 0x00000001457AA3E0
bool sub_00000001457F7310(void*, void*, void*);   // 0x00000001457F7310

// 0x00000001457BB350
void* sub_00000001457BB350(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001457F7310(&pArg5, &((Object_1457BB350*)pArg1)[nLocal2], &((Object_1457BB350*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_00000001457AA3E0(&((Object_1457BB350*)pArg1)[nArg2], sub_00000001457A9E50(&((Object_1457BB350*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_00000001457AA3E0(&((Object_1457BB350*)pArg1)[nArg2], sub_00000001457A9E50(&((Object_1457BB350*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001457A9E50(pArg4);
    return sub_00000001457A9F20((Object_1457A9F20*)pArg1, nArg2, (long long)pLocal1, pLocal4, nLocal3);
}
