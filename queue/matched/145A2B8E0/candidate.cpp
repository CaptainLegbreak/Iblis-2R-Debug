// The code of 0x00000001453D31E0 with other addresses and constants; the names are placeholders.
struct Object_145A2B8E0;
struct Object_145A2B8E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[3];
    unsigned char n3C;                      // 0x3C
    char _unk0x41[3];
    unsigned char n40;                      // 0x40
    char _unk0x49[3];
    unsigned char n44;                      // 0x44
};

void swap(void*, void*);   // 0x000000014068D9C0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void swap(void*, void*);   // 0x000000014068D9C0

// 0x0000000145A2B8E0
void sub_0000000145A2B8E0(Object_145A2B8E0* pArg1, Object_145A2B8E0* pArg2)
{
    if (pArg2 != pArg1)
    {
        swap(&pArg1->n38, &pArg2->n38);
        swap(&pArg1->n3C, &pArg2->n3C);
        swap(&pArg1->n40, &pArg2->n40);
        swap(&pArg1->n44, &pArg2->n44);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
