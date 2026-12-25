// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_1407F1B30;
struct Object_1407F1B30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001407E6A00(void*, void*);   // 0x00000001407E6A00
void* sub_00000001407F21B0(void*);   // 0x00000001407F21B0

// 0x00000001407F1B30
void sub_00000001407F1B30(Object_1407F1B30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x220, pArg2);
    void* pLocal2 = sub_00000001407F21B0(&pArg1->n08);
    sub_00000001407E6A00(pLocal1, pLocal2);
}
