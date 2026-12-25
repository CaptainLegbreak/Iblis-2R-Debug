// The code of 0x0000000141098B00 with other addresses and constants; the names are placeholders.
struct Object_141026540;
struct Object_141026540_1;
struct Object_141026540
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141026540_1
{
    void* _unk0x00[21];
};

void sub_0000000141015A00(void*, void*, unsigned char);   // 0x0000000141015A00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141026180(void*);   // 0x0000000141026180

// 0x0000000141026540
void sub_0000000141026540(Object_141026540* pArg1)
{
    unsigned char nLocal1;
    sub_0000000141015A00(pArg1->p00, (Object_141026540_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141026180(pArg1);
}
