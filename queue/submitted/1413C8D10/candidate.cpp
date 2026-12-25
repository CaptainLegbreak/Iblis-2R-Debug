// The code of 0x00000001416103A0 with other addresses and constants; the names are placeholders.
struct Object_1413C8D10;
struct Object_1413C8D10_1;
struct Object_1413C8D10
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1413C8D10_1
{
    void* _unk0x00[0x83];
};

void sub_00000001411DC1A0(void*, void*, unsigned char);   // 0x00000001411DC1A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001413C87A0(void*);   // 0x00000001413C87A0

// 0x00000001413C8D10
void sub_00000001413C8D10(Object_1413C8D10* pArg1)
{
    unsigned char nLocal1;
    sub_00000001411DC1A0(pArg1->p00, (Object_1413C8D10_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001413C87A0(pArg1);
}
