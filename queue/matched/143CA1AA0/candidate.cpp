// The code of 0x0000000143611D20 with other addresses and constants; the names are placeholders.
struct Object_143CA1AA0;
struct Object_143CA1AA0
{
    char _unk0x00[0x549CB0];
    unsigned char n08;                      // 0x08
};

int sub_0000000143CE7210(void*, void*);   // 0x0000000143CE7210
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CA1AA0
int sub_0000000143CA1AA0(Object_143CA1AA0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    return sub_0000000143CE7210(pLocal1, pArg2);
}
