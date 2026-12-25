// The code of 0x0000000143C5F800 with other addresses and constants; the names are placeholders.
struct Object_142DDB520;
struct Object_142DDB520_1;
struct Object_142DDB520
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7EF];
    int n7F0;                            // 0x7F0
};
struct Object_142DDB520_1
{
    char _unk0x00[0x7F0];
    int n7F0;                            // 0x7F0
};

void sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142DDB520
void* sub_0000000142DDB520(Object_142DDB520_1* pArg1, Object_142DDB520* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142DDC7B0(pLocal1, &pArg2->n00);
    pArg1->n7F0 = pArg2->n7F0;
    return pArg1;
}
