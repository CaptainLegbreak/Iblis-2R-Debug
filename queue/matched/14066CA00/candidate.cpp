// The code of 0x0000000140CFAEC0 with other addresses and constants; the names are placeholders.
struct Object_14066CA00;
struct Object_14066CA00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140669B80(void*, void*);   // 0x0000000140669B80
void* sub_0000000140670CB0(void*);   // 0x0000000140670CB0
void* sub_00000001406805F0(void*);   // 0x00000001406805F0

// 0x000000014066CA00
void sub_000000014066CA00(Object_14066CA00* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x2010, pArg2);
    void* pLocal2 = sub_0000000140670CB0(sub_00000001406805F0(&pArg1->n08));
    sub_0000000140669B80(pLocal1, pLocal2);
}
