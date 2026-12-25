// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_1406800A0;
struct Object_1406800A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140668320(void*, void*);   // 0x0000000140668320
void* sub_00000001406805E0(void*);   // 0x00000001406805E0

// 0x00000001406800A0
void sub_00000001406800A0(Object_1406800A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x488, pArg2);
    void* pLocal2 = sub_00000001406805E0(&pArg1->n08);
    sub_0000000140668320(pLocal1, pLocal2);
}
