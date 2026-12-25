// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_140D75280;
struct Object_140D75280
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF8290(void*, void*);   // 0x0000000140CF8290
void* sub_0000000140D758F0(void*);   // 0x0000000140D758F0

// 0x0000000140D75280
void sub_0000000140D75280(Object_140D75280* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x520, pArg2);
    void* pLocal2 = sub_0000000140D758F0(&pArg1->n08);
    sub_0000000140CF8290(pLocal1, pLocal2);
}
