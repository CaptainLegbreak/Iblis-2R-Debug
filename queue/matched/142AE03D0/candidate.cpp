// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_142AE03D0;
struct Object_142AE03D0_1;
struct Object_142AE03D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142AE03D0_1
{
    void* _unk0x00[59];
};

void sub_0000000142ACC580(void*, void*, unsigned char);   // 0x0000000142ACC580
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142AE0140(void*);   // 0x0000000142AE0140

// 0x0000000142AE03D0
void sub_0000000142AE03D0(Object_142AE03D0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142ACC580(pArg1->p00, (Object_142AE03D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142AE0140(pArg1);
}
