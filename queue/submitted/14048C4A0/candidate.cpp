// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048CE10;
struct Object_14048C4A0;
struct Object_14048C4A0_1;
struct Object_14048C4A0
{
    long long n00;                      // 0x00
};
struct Object_14048C4A0_1
{
    char _unk0x00[1];
};

void sub_000000014048C230(void**, long long, long long, void**, void*);   // 0x000000014048C230
void* sub_000000014048C770(void*);   // 0x000000014048C770
bool sub_000000014048CE10(Object_14048CE10*, void*, void*);   // 0x000000014048CE10

// 0x000000014048C4A0
void sub_000000014048C4A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014048CE10((Object_14048CE10*)(&pArg5), (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14048C4A0*)sub_000000014048C770((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14048C4A0*)sub_000000014048C770((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_000000014048C770(pArg4);
    sub_000000014048C230((void**)pArg1, (long long)pLocal1, nArg2, (void**)pLocal4, pLocal3);
}
