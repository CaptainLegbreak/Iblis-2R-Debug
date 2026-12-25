// The code of 0x00000001416FAF30 with other addresses and constants; the names are placeholders.
struct Object_143563CC0;
struct Object_143563CC0_1;
struct Object_143563CC0
{
    void* _unk0x00[2];
};
struct Object_143563CC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_0000000143566760(void*);   // 0x0000000143566760
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143563CC0
void sub_0000000143563CC0(Object_143563CC0_1* pArg1)
{
    Object_143563CC0 tLocal1;
    sub_00000001414BFE70((void**)(&tLocal1), &pArg1->n08);
    sub_0000000143566760(&pArg1->n18);
    sub_00000001414C3850(&tLocal1);
}
