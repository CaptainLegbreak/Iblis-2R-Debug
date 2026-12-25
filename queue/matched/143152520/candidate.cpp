// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_143152520;
struct Object_143152520_1;
struct Object_143152520
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143152520_1
{
    void* _unk0x00[0x14A];
};

void sub_0000000143150AB0(void*, void*, unsigned char);   // 0x0000000143150AB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143152460(void*);   // 0x0000000143152460

// 0x0000000143152520
void sub_0000000143152520(Object_143152520* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143150AB0(pArg1->p00, (Object_143152520_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143152460(pArg1);
}
