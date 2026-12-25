// The code of 0x0000000140A04BD0 with other addresses and constants; the names are placeholders.
struct Object_14379ECC0;
struct Object_140A04CF0;
struct Object_140A04CF0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void sub_000000014046CB80(void*);   // 0x000000014046CB80
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0

// 0x0000000140A04CF0
void* sub_0000000140A04CF0(Object_140A04CF0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x1C0, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}
