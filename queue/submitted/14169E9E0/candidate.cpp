// The code of 0x00000001408DBD00 with other addresses and constants; the names are placeholders.
struct Object_140356B90;
struct Object_14169E9E0;
struct Object_14169E9E0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                      // 0x2A8
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_00000001415F1A30(void*);   // 0x00000001415F1A30

// 0x000000014169E9E0
float sub_000000014169E9E0(Object_14169E9E0* pArg1)
{
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n2A8));
    return sub_00000001415F1A30(pArg1);
}
