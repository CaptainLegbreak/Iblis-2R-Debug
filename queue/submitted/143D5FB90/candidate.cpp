// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_143D5FB90;
struct Object_143D5FB90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D591C0(void*, void*);   // 0x0000000143D591C0
void* sub_0000000143D62CE0(void*);   // 0x0000000143D62CE0
void* sub_0000000143D73900(void*);   // 0x0000000143D73900

// 0x0000000143D5FB90
void sub_0000000143D5FB90(Object_143D5FB90* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x60, pArg2);
    void* pLocal2 = sub_0000000143D62CE0(sub_0000000143D73900(&pArg1->n08));
    sub_0000000143D591C0(pLocal1, pLocal2);
}
