// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_140393990;
struct Object_140393990_1;
struct Object_140393990
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393990_1
{
    void* _unk0x00[18];
};

void sub_000000014037F780(void*, void*, unsigned char);   // 0x000000014037F780
void sub_0000000140393060(void*);   // 0x0000000140393060

// 0x0000000140393990
void sub_0000000140393990(Object_140393990* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F780(pArg1->p00, (Object_140393990_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393060(pArg1);
}
