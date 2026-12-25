// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410D90D0;
struct Object_1410D90D0_1;
struct Object_1410D90D0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1410D90D0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410D9AD0(void*);   // 0x00000001410D9AD0
void* sub_00000001410F11B0(void*);   // 0x00000001410F11B0
void* sub_00000001411056D0(void*, void*);   // 0x00000001411056D0

// 0x00000001410D90D0
void* sub_00000001410D90D0(Object_1410D90D0_1* pArg1, void* pArg2, Object_1410D90D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1410D90D0*)(&pArg3->nC0), pArg1 = (Object_1410D90D0_1*)(&pArg1->nC0))
    {
        void* pLocal1 = sub_0000000140335550((void*)192, sub_00000001410D9AD0(pArg3));
        void* pLocal2 = sub_00000001410F11B0(pArg1);
        sub_00000001411056D0(pLocal1, pLocal2);
    }
    return pArg3;
}
