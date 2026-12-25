// The code of 0x000000014101F850 with other addresses and constants; the names are placeholders.
struct Object_1415C3280;
struct Object_1415C3280
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001415A5410(void*);   // 0x00000001415A5410

// 0x00000001415C3280
void* sub_00000001415C3280(Object_1415C3280* pArg1)
{
    void* pLocal1 = sub_00000001415A5410(pArg1->p00);
    unsigned long long nLocal2 = (long long)pArg1->p08 * 0x2E8;
    return (char*)pLocal1 + nLocal2;
}
