// The code of 0x0000000143CA1960 with other addresses and constants; the names are placeholders.
struct Object_143D16610;
struct Object_143D16610
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143E15D20(void*, void*, void*);   // 0x0000000143E15D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143D16610
void sub_0000000143D16610(Object_143D16610* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n18;
    sub_0000000143E15D20(pLocal1, pArg2, pArg3);
}
