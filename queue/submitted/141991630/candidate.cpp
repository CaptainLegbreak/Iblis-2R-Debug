// The code of 0x00000001416103A0 with other addresses and constants; the names are placeholders.
struct Object_141991630;
struct Object_141991630_1;
struct Object_141991630
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141991630_1
{
    void* _unk0x00[17];
};

void sub_000000014198A300(void*, void*, unsigned char);   // 0x000000014198A300
void sub_0000000141991510(void*);   // 0x0000000141991510

// 0x0000000141991630
void sub_0000000141991630(Object_141991630* pArg1)
{
    unsigned char nLocal1;
    sub_000000014198A300(pArg1->p00, (Object_141991630_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141991510(pArg1);
}
