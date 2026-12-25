// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14143BC80;
struct Object_14143EB20;
struct Object_14143EB20_2;
struct Object_14143C190;
struct Object_14143C190
{
    long long _unk0x00[6];
};

void* sub_000000014143BC80(Object_14143BC80*, long long, long long, void*, void*);   // 0x000000014143BC80
void* sub_000000014143C5F0(void*);   // 0x000000014143C5F0
void* sub_000000014143DC20(void*, void*);   // 0x000000014143DC20
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014143EB20(void**, Object_14143EB20*, Object_14143EB20_2*);   // 0x000000014143EB20

// 0x000000014143C190
void* sub_000000014143C190(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014143EB20(&pArg5, (Object_14143EB20*)(&((Object_14143C190*)pArg1)[nLocal2]), (Object_14143EB20_2*)(&((Object_14143C190*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        sub_000000014143DC20(&((Object_14143C190*)pArg1)[nArg2], sub_000000014143C5F0(&((Object_14143C190*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_000000014143DC20(&((Object_14143C190*)pArg1)[nArg2], sub_000000014143C5F0(&((Object_14143C190*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_000000014143C5F0(pArg4);
    return sub_000000014143BC80((Object_14143BC80*)pArg1, (long long)pLocal1, nArg2, pLocal4, pLocal3);
}
