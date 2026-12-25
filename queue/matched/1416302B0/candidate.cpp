// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_1416302B0;
struct Object_1416302B0
{
    char _unk0x00[0x10];
    unsigned char n10;                     // 0x10
};

void sub_000000014162D120(void*, int);   // 0x000000014162D120

// 0x00000001416302B0
void sub_00000001416302B0(Object_1416302B0* pArg1)
{
    if (pArg1->n10 && true)
    {
        void* pLocal1 = pArg1;
        sub_000000014162D120(pLocal1, 0);
    }
    pArg1->n10 = 0;
}
