// The code of 0x0000000140418E30 with other addresses and constants; the names are placeholders.
struct Object_141172420;
struct Object_141172420_1;
struct Object_141172420
{
    int _unk0x00[36];
};
struct Object_141172420_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000141243E70(void*);   // 0x0000000141243E70

// 0x0000000141172420
void* sub_0000000141172420(Object_141172420_1* pArg1, void* pArg2)
{
    *(Object_141172420*)(&pArg1->n20) = *(Object_141172420*)sub_0000000141243E70(pArg2);
    return pArg1;
}
