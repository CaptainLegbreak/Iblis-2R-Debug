// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411DED90;
struct Object_1411DED90_1;
struct Object_1411DED90
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_1411DED90_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFBC0(void*);   // 0x00000001411DFBC0
void* sub_0000000141265600(void*);   // 0x0000000141265600
void sub_00000001412C09B0(void*, void*);   // 0x00000001412C09B0

// 0x00000001411DED90
void* sub_00000001411DED90(Object_1411DED90_1* pArg1, void* pArg2, Object_1411DED90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1411DED90*)(&pArg3->nA8), pArg1 = (Object_1411DED90_1*)(&pArg1->nA8))
    {
        void* pLocal1 = sub_0000000140335550((void*)168, sub_00000001411DFBC0(pArg3));
        void* pLocal2 = sub_0000000141265600(pArg1);
        sub_00000001412C09B0(pLocal1, pLocal2);
    }
    return pArg3;
}
