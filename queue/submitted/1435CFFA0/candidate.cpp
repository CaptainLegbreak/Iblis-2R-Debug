// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435CFFA0;
struct Object_1435CFFA0_1;
struct Object_1435CFFA0_2;
struct Object_1435CFFA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1435CFFA0_1
{
    long long _unk0x00[4];
};
struct Object_1435CFFA0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F680(void*);   // 0x000000014353F680
void* sub_0000000143541FE0(void*, void*, void*);   // 0x0000000143541FE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143548070(void*, unsigned int);   // 0x0000000143548070
void* sub_00000001435D0160(void*);   // 0x00000001435D0160

// 0x00000001435CFFA0
void* sub_00000001435CFFA0(Object_1435CFFA0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143548070(pArg1, pArg1->n10 + 1);
    }
    void* pLocal2 = sub_0000000140335550((void*)32, (Object_1435CFFA0_1*)pArg1->p08 + pArg1->n10);
    void* pLocal1 = sub_0000000143541FE0(pLocal2, sub_000000014353F680(pArg2), &((Object_1435CFFA0_2*)sub_00000001435D0160(pArg3))->n00);
    ++pArg1->n10;
    return pLocal1;
}
