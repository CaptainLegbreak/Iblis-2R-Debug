// The code of 0x0000000144B06480 with other addresses and constants; the names are placeholders.
struct Object_144A77C90;
struct Object_144A77C90
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

bool sub_0000000144A6A2F0(void*, void*, void*);   // 0x0000000144A6A2F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144A77C90
bool sub_0000000144A77C90(Object_144A77C90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n60;
    return sub_0000000144A6A2F0(pLocal1, pArg2, pArg3);
}
