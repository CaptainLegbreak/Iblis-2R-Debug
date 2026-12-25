// The code of 0x0000000140571D30 with other addresses and constants; the names are placeholders.
struct Object_140678310;
struct Object_140678310
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140668E50(void*);   // 0x0000000140668E50
void* sub_00000001406751F0(void*);   // 0x00000001406751F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140678310
void* sub_0000000140678310(Object_140678310* pArg1)
{
    sub_00000001406751F0(&pArg1->n00);
    sub_0000000140668E50(&pArg1->n20);
    return pArg1;
}
