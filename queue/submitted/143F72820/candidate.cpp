// The code of 0x0000000143F6FE60 with other addresses and constants; the names are placeholders.
struct Object_143F72820;
struct Object_143F72820
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F72820
void sub_0000000143F72820(Object_143F72820* pArg1)
{
    void* pLocal1 = &pArg1->nC8;
    void* pLocal2;
    sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal1, &pLocal2, 0));
}
