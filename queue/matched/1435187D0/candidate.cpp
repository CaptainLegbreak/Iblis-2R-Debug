// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435185C0;
struct Object_1435187D0;
struct Object_1435187D0_1;
struct Object_1435187D0
{
    long long _unk0x00[3];
};
struct Object_1435187D0_1
{
    long long _unk0x00[3];
};

void sub_00000001435185C0(Object_1435185C0*, long long, long long, void*, unsigned char);   // 0x00000001435185C0
// iblis: differs the caller passes 1 byte
void* sub_0000000143518B00(void*);   // 0x0000000143518B00
bool sub_0000000143519440(void*, long long*, long long*);   // 0x0000000143519440

// 0x00000001435187D0
void sub_00000001435187D0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143519440(&pArg5, (long long*)(&((Object_1435187D0*)pArg1)[nLocal2]), (long long*)(&((Object_1435187D0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_1435187D0_1*)((Object_1435187D0*)pArg1 + (nArg2)) = *(Object_1435187D0_1*)sub_0000000143518B00(&((Object_1435187D0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1435187D0_1*)((Object_1435187D0*)pArg1 + (nArg2)) = *(Object_1435187D0_1*)sub_0000000143518B00(&((Object_1435187D0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    sub_00000001435185C0((Object_1435185C0*)pArg1, (long long)pLocal1, nArg2, sub_0000000143518B00(pArg4), *(unsigned char*)&pArg5);
}
