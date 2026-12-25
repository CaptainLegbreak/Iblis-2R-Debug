// The code of 0x0000000141564DA0 with other addresses and constants; the names are placeholders.
struct Object_143526A90;
struct Object_143526A90_1;
struct Object_143526A90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};
struct Object_143526A90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void* sub_0000000143526A60(void*, void*);   // 0x0000000143526A60

// 0x0000000143526A90
void* sub_0000000143526A90(Object_143526A90* pArg1, Object_143526A90_1* pArg2)
{
    sub_0000000143526A60(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
