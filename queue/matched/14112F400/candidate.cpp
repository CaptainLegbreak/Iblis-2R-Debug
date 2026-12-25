// The code of 0x00000001406B2C40 with other addresses and constants; the names are placeholders.
struct Object_14112F400;
struct Object_14112F400_1;
struct Object_14112F400_1
{
    Object_14112F400* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14112F400
{
    char _unk0x00[0x2B0];
};

void* sub_00000001411059D0(void*, void*);   // 0x00000001411059D0

// 0x000000014112F400
void* sub_000000014112F400(Object_14112F400_1* pArg1, void* pArg2)
{
    sub_00000001411059D0(pArg2, &pArg1->p00[(long long)pArg1->p08]);
    return pArg2;
}
