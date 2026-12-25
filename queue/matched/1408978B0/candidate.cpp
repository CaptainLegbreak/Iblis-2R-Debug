// The code of 0x0000000142B3F270 with other addresses and constants; the names are placeholders.
struct Object_1408978B0;
struct Object_1408978B0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x9D1[0x87];
    unsigned char n1F0;                 // 0x1F0
};

float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x00000001408978B0
void sub_00000001408978B0(Object_1408978B0* pArg1)
{
    sub_00000001415B67F0(&pArg1->n1F0);
    FreeBuffer(&pArg1->n168);
    sub_00000001415B5CC0(pArg1);
}
