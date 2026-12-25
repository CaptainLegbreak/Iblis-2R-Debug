// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3E2A0;
struct Object_143D3E2A0_1;
struct Object_143D3E2A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_143D3E2A0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D2EF80(void*);   // 0x0000000142D2EF80
void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50

// 0x0000000143D3E2A0
void* sub_0000000143D3E2A0(Object_143D3E2A0* pArg1, Object_143D3E2A0_1* pArg2)
{
    pArg1->n30 = pArg2->n30;
    if (pArg1->n30)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)48, &pArg1->n00);
        void* pLocal3 = sub_0000000142D2EF80(pLocal1);
        sub_0000000142D35B50(pLocal2, pLocal3);
    }
    return pArg1;
}
