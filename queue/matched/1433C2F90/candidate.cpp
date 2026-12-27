// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C2F90;
struct Object_1433C2F90_1;
struct Object_1433C2F90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1433C2F90_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};


// 0x00000001433C2F90
void* sub_00000001433C2F90(void* pArg1, Object_1433C2F90* pArg2, Object_1433C2F90_1* allocationInfo)
{
    pArg2->p00 = allocationInfo->p00;
    pArg2->n08 = allocationInfo->n08 <= 0x10000 ? 0x10000 : 0x400000;
    return pArg2;
}
