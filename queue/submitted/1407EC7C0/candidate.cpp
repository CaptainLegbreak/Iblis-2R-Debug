// The code of 0x000000014066CA00 with other addresses and constants; the names are placeholders.
struct Object_1407EC7C0;
struct Object_1407EC7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001407E7E90(void*, void*);   // 0x00000001407E7E90
void* sub_00000001407ED700(void*);   // 0x00000001407ED700
void* sub_00000001407F21B0(void*);   // 0x00000001407F21B0

// 0x00000001407EC7C0
void sub_00000001407EC7C0(Object_1407EC7C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x220, pArg2);
    void* pLocal2 = sub_00000001407ED700(sub_00000001407F21B0(&pArg1->n08));
    sub_00000001407E7E90(pLocal1, pLocal2);
}
