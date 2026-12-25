// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_1415A0810;
struct Object_1415A0810
{
    char _unk0x00[0x190];
    unsigned char n190;                      // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                      // 0x1E8
    char _unk0x1E9[0x5F];
    unsigned char n248;                      // 0x248
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_00000001415A0760(void*);   // 0x00000001415A0760
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A0A70(void*);   // 0x00000001415A0A70

// 0x00000001415A0810
void sub_00000001415A0810(Object_1415A0810* pArg1)
{
    sub_00000001404B6510(&pArg1->n248);
    sub_00000001415A0760(&pArg1->n1E8);
    sub_0000000140572060(&pArg1->n190);
    sub_00000001415A0A70(pArg1);
}
