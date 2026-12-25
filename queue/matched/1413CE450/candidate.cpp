// The code of 0x00000001413CE3B0 with other addresses and constants; the names are placeholders.
struct Object_1413CE450;
struct Object_1413CE450_1;
struct Object_1413CE450
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1413CE450_1
{
    void* _unk0x00[21];
};

void sub_00000001410865E0(void*, void*, unsigned char);   // 0x00000001410865E0
void sub_0000000141098600(void*);   // 0x0000000141098600
void sub_00000001411DED90(void*, void*, void*, unsigned char);   // 0x00000001411DED90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001413CE450
void sub_00000001413CE450(Object_1413CE450* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001411DED90(pArg1->p00, (Object_1413CE450_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001410865E0(pArg1->p00, (Object_1413CE450_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000141098600(pArg1);
}
