// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143003C10;
struct Object_143003C10_1;
struct Object_143003480;
struct Object_143003480_1;
struct Object_143003480
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_143003480_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430035F0(void*);   // 0x00000001430035F0
void* sub_0000000143003780(void*);   // 0x0000000143003780
void* sub_0000000143003C10(Object_143003C10*, Object_143003C10_1*);   // 0x0000000143003C10

// 0x0000000143003480
void* sub_0000000143003480(Object_143003480_1* pArg1, void* pArg2, Object_143003480* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_143003480*)(&pArg3->nC8), pArg1 = (Object_143003480_1*)(&pArg1->nC8))
    {
        void* pLocal1 = sub_0000000140335550((void*)200, sub_00000001430035F0(pArg3));
        void* pLocal2 = sub_0000000143003780(pArg1);
        sub_0000000143003C10((Object_143003C10*)pLocal1, (Object_143003C10_1*)pLocal2);
    }
    return pArg3;
}
