// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140951DE0;
struct Object_140951DE0_1;
struct Object_140951DE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951DE0_1
{
    int _unk0x00[0x4A];
};

void sub_000000014093F350(void*, void*, unsigned char);   // 0x000000014093F350
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140950310(void*);   // 0x0000000140950310

// 0x0000000140951DE0
void sub_0000000140951DE0(Object_140951DE0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F350(pArg1->p00, (Object_140951DE0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950310(pArg1);
}
