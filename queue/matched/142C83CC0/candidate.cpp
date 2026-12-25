// The code of 0x0000000142F9D940 with other addresses and constants; the names are placeholders.
struct Object_142C83CC0;
struct Object_142C83CC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};

void sub_0000000142BB4CE0(void*);   // 0x0000000142BB4CE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142BB5670(void*);   // 0x0000000142BB5670

// 0x0000000142C83CC0
void* sub_0000000142C83CC0(Object_142C83CC0* pArg1)
{
    sub_0000000142BB5670(&pArg1->n00);
    sub_0000000142BB4CE0(&pArg1->n18);
    pArg1->p40 = 0;
    return pArg1;
}
