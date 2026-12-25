// The code of 0x00000001413CE3B0 with other addresses and constants; the names are placeholders.
struct Object_141121640;
struct Object_141121640_1;
struct Object_141121640
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141121640_1
{
    void* _unk0x00[0x56];
};

void sub_0000000141086480(void*, void*, unsigned char);   // 0x0000000141086480
void sub_0000000141098420(void*);   // 0x0000000141098420
void* sub_00000001410D9230(void*, void*, void*, unsigned char);   // 0x00000001410D9230

// 0x0000000141121640
void sub_0000000141121640(Object_141121640* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001410D9230(pArg1->p00, (Object_141121640_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000141086480(pArg1->p00, (Object_141121640_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000141098420(pArg1);
}
