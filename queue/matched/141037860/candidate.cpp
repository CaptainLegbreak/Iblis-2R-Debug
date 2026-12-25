// The code of 0x0000000141098B00 with other addresses and constants; the names are placeholders.
struct Object_141037860;
struct Object_141037860_1;
struct Object_141037860
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141037860_1
{
    void* _unk0x00[22];
};

void sub_0000000141031FC0(void*, void*, unsigned char);   // 0x0000000141031FC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141037500(void*);   // 0x0000000141037500

// 0x0000000141037860
void sub_0000000141037860(Object_141037860* pArg1)
{
    unsigned char nLocal1;
    sub_0000000141031FC0(pArg1->p00, (Object_141037860_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141037500(pArg1);
}
