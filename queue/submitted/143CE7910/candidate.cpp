// The code of 0x0000000143E30FC0 with other addresses and constants; the names are placeholders.
struct Object_143CE7910;
struct Object_143CE7910
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_0000000143DDD2B0(void*, void*);   // 0x0000000143DDD2B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CE7910
void sub_0000000143CE7910(Object_143CE7910* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n80;
    sub_0000000143DDD2B0(pLocal1, sub_00000001403AA850(pArg2));
}
