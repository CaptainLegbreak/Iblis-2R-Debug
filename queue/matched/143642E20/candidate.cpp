// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143642D20;
struct Object_143642E20;
struct Object_143642E20_1;
struct Object_143642E20
{
    char _unk0x00[0x13];
};
struct Object_143642E20_1
{
    char _unk0x00[0x13];
};

void sub_0000000143642D20(Object_143642D20*, long long, long long, void*, unsigned char);   // 0x0000000143642D20
// iblis: differs the caller passes 1 byte
void* sub_00000001436432C0(void*);   // 0x00000001436432C0
bool sub_0000000143644620(void*, void*, void*);   // 0x0000000143644620

// 0x0000000143642E20
void sub_0000000143642E20(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143644620(&pArg5, &((Object_143642E20*)pArg1)[nLocal2], &((Object_143642E20*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_143642E20_1*)((Object_143642E20*)pArg1 + (nArg2)) = *(Object_143642E20_1*)sub_00000001436432C0(&((Object_143642E20*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_143642E20_1*)((Object_143642E20*)pArg1 + (nArg2)) = *(Object_143642E20_1*)sub_00000001436432C0(&((Object_143642E20*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001436432C0(pArg4);
    sub_0000000143642D20((Object_143642D20*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
