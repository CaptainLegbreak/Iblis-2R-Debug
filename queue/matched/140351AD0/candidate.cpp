// The code of 0x0000000140351D90 with other addresses and constants; the names are placeholders.
struct Object_140351AD0;
struct Object_140351AD0_1;
struct Object_140351AD0
{
    char _unk0x00[0x48];
    unsigned char n90;                  // 0x48
};
struct Object_140351AD0_1
{
    char _unk0x00[0x48];
    unsigned char n90;                  // 0x48
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140351FC0(void*);   // 0x0000000140351FC0
void* sub_0000000140352D90(void*);   // 0x0000000140352D90
void sub_0000000140354580(void*, void*);   // 0x0000000140354580

// 0x0000000140351AD0
void* sub_0000000140351AD0(Object_140351AD0_1* pArg1, void* pArg2, Object_140351AD0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351AD0*)(&pArg3->n90), pArg1 = (Object_140351AD0_1*)(&pArg1->n90))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x48, sub_0000000140351FC0(pArg3));
        void* pLocal2 = sub_0000000140352D90(pArg1);
        sub_0000000140354580(pLocal1, pLocal2);
    }
    return pArg3;
}
