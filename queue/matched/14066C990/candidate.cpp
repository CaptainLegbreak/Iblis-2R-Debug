// The code of 0x000000014066CA00 with other addresses and constants; the names are placeholders.
struct Object_14066C990;
struct Object_14066C990
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140669A60(void*, void*);   // 0x0000000140669A60
void* sub_0000000140670CA0(void*);   // 0x0000000140670CA0
void* sub_00000001406805E0(void*);   // 0x00000001406805E0

// 0x000000014066C990
void sub_000000014066C990(Object_14066C990* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x488, pArg2);
    void* pLocal2 = sub_0000000140670CA0(sub_00000001406805E0(&pArg1->n08));
    sub_0000000140669A60(pLocal1, pLocal2);
}
