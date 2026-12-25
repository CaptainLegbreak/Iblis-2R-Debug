// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_140D751C0;
struct Object_140D751C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF8110(void*, void*);   // 0x0000000140CF8110
void* sub_0000000140D758D0(void*);   // 0x0000000140D758D0

// 0x0000000140D751C0
void sub_0000000140D751C0(Object_140D751C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x2840, pArg2);
    void* pLocal2 = sub_0000000140D758D0(&pArg1->n08);
    sub_0000000140CF8110(pLocal1, pLocal2);
}
