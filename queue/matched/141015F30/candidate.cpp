// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101AFD0;
struct Object_14101AFD0_2;
struct Object_14101FAB0;
struct Object_141015F30;
struct Object_141015F30
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000141013880(void*, void*);   // 0x0000000141013880
void* sub_0000000141016380(void*);   // 0x0000000141016380
void* sub_000000014101AFD0(Object_14101AFD0*, Object_14101AFD0_2*);   // 0x000000014101AFD0
void* sub_000000014101F960(void*);   // 0x000000014101F960
void* sub_000000014101FAB0(Object_14101FAB0**);   // 0x000000014101FAB0

// 0x0000000141015F30
void* sub_0000000141015F30(void* pArg1, void* pArg2, Object_141015F30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000141013880(&pArg1, &pArg2); pArg3 = (Object_141015F30*)(&pArg3->n540), sub_000000014101FAB0((Object_14101FAB0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)1344, sub_0000000141016380(pArg3));
        void* pLocal2 = sub_000000014101F960(&pArg1);
        sub_000000014101AFD0((Object_14101AFD0*)pLocal1, (Object_14101AFD0_2*)pLocal2);
    }
    return pArg3;
}
