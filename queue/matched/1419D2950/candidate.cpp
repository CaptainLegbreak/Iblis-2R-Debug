// The code of 0x0000000141433850 with other addresses and constants; the names are placeholders.
struct Object_14379ECC0;
struct Object_1419D2950;
struct Object_1419D2950
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void sub_000000014046CB80(void*);   // 0x000000014046CB80
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0

// 0x00000001419D2950
void* sub_00000001419D2950(Object_1419D2950* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x3A8, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}
