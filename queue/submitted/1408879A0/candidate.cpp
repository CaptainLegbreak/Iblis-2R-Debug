// The code of 0x000000014384B210 with other addresses and constants; the names are placeholders.
struct Object_1408879A0;
struct Object_1408879A0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_0000000140886C40(void*);   // 0x0000000140886C40

// 0x00000001408879A0
void sub_00000001408879A0(Object_1408879A0* pArg1)
{
    sub_0000000140886C40(&pArg1->n98);
    sub_0000000140886980(&pArg1->n98);
}
