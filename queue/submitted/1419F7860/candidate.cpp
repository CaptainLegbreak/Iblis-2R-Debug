// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001419F7360(void*);   // 0x00000001419F7360
void* sub_00000001403D4130(void*);   // 0x00000001403D4130

struct Object_1419F7860
{
    char a00[0x28];                         // 0x00
    char a28[0x28];                         // 0x28
    char a50[0x8];                          // 0x50
};

// 0x00000001419F7860
void* sub_00000001419F7860(Object_1419F7860* pThis)
{
    InlineString16(pThis->a00);
    sub_00000001419F7360(pThis->a28);
    sub_00000001403D4130(pThis->a50);
    return pThis;
}
