// The code of 0x0000000140418E30 with other addresses and constants; the names are placeholders.
struct Object_14056FC30;
struct Object_14056FC30_1;
struct Object_14056FC30
{
    int _unk0x00[5];
};
struct Object_14056FC30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140570FF0(void*);   // 0x0000000140570FF0

// 0x000000014056FC30
void* sub_000000014056FC30(Object_14056FC30_1* pArg1, void* pArg2)
{
    *(Object_14056FC30*)(&pArg1->n20) = *(Object_14056FC30*)sub_0000000140570FF0(pArg2);
    return pArg1;
}
