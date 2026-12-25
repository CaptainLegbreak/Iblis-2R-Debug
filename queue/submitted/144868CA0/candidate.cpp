// The code of 0x0000000144852BB0 with other addresses and constants; the names are placeholders.
struct Object_144868CA0;
struct Object_144868CA0_1;
struct Object_144868CA0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_144868CA0_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void sub_0000000144869030(void*, void*);   // 0x0000000144869030
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144868CA0
void* sub_0000000144868CA0(Object_144868CA0* pArg1, Object_144868CA0_1* pArg2)
{
    sub_0000000144869030(pArg1, pArg2);
    pArg1->p58 = pArg2->p58;
    return pArg1;
}
