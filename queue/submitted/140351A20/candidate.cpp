// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140351A20;
struct Object_140351A20_1;
struct Object_140351A20
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140351A20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140351FB0(void*);   // 0x0000000140351FB0
void* sub_0000000140352D80(void*);   // 0x0000000140352D80
void sub_00000001403544E0(void*, void*);   // 0x00000001403544E0

// 0x0000000140351A20
void* sub_0000000140351A20(Object_140351A20_1* pArg1, void* pArg2, Object_140351A20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351A20*)(&pArg3->n40), pArg1 = (Object_140351A20_1*)(&pArg1->n40))
    {
        void* pLocal1 = sub_0000000140335550((void*)64, sub_0000000140351FB0(pArg3));
        void* pLocal2 = sub_0000000140352D80(pArg1);
        sub_00000001403544E0(pLocal1, pLocal2);
    }
    return pArg3;
}
