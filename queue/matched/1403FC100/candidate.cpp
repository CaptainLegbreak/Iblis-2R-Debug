// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* Text_1404B0220(void*);   // 0x00000001403D3CA0

struct Object_1403FC100
{
    char a00[0x118];                         // 0x00
    char a118[0x118];                          // 0x118
    char a230[0x8];                          // 0x230
};

// 0x00000001403FC100
void* sub_00000001403FC100(Object_1403FC100* pThis)
{
    sub_00000001403FBB10(pThis->a00);
    sub_00000001403FBB10(pThis->a118);
    Text_1404B0220(pThis->a230);
    return pThis;
}
