// The code of 0x0000000140476050 with other addresses and constants; the names are placeholders.
struct Object_143D3E450;
struct Object_143D3E450
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    unsigned char n28;                  // 0x118
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403FBAB0_Arg(void*, void*);   // 0x00000001403FBAB0

// 0x0000000143D3E450
void* sub_0000000143D3E450(Object_143D3E450* pArg1, void* pArg2)
{
    pArg1->n28 = 1;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n00);
    sub_00000001403FBAB0_Arg(pLocal1, pArg2);
    return pArg1;
}
