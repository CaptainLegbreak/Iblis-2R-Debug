// The code of 0x000000014066CA00 with other addresses and constants; the names are placeholders.
struct Object_1408D5490;
struct Object_1408D5490
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001408D1C10(void*, void*);   // 0x00000001408D1C10
void* sub_00000001408D6150(void*);   // 0x00000001408D6150
void* sub_00000001408D9BC0(void*);   // 0x00000001408D9BC0

// 0x00000001408D5490
void sub_00000001408D5490(Object_1408D5490* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x108, pArg2);
    void* pLocal2 = sub_00000001408D6150(sub_00000001408D9BC0(&pArg1->n08));
    sub_00000001408D1C10(pLocal1, pLocal2);
}
