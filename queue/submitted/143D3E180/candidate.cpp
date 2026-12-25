// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3E180;
struct Object_143D3E180_1;
struct Object_143D3E180_1
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};
struct Object_143D3E180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                     // 0x130
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3AC50(void*);   // 0x0000000143D3AC50
void* sub_0000000143D403E0(void*, void*);   // 0x0000000143D403E0

// 0x0000000143D3E180
void* sub_0000000143D3E180(Object_143D3E180* pArg1, Object_143D3E180_1* pArg2)
{
    pArg1->n130 = pArg2->n130;
    if (pArg1->n130)
    {
        Object_143D3E180_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)304, &pArg1->n00);
        void* pLocal3 = sub_0000000143D3AC50(pLocal1);
        sub_0000000143D403E0(pLocal2, pLocal3);
    }
    return pArg1;
}
