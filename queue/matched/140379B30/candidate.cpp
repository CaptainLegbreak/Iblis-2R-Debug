// The code of 0x00000001419DCCB0 with other addresses and constants; the names are placeholders.
struct Object_140379B30;
struct Object_140379B30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381840(void*);   // 0x0000000140381840
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403841B0(void*);   // 0x00000001403841B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140379B30
void* sub_0000000140379B30(Object_140379B30* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, sub_0000000140381840(pArg3));
    sub_00000001403841B0(&pArg1->n10);
    return pArg1;
}
