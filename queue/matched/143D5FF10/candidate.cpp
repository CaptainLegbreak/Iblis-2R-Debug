// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_143D5FF10;
struct Object_143D5FF10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D59A90(void*, void*);   // 0x0000000143D59A90
void* sub_0000000143D62E70(void*);   // 0x0000000143D62E70
void* sub_0000000143D73980(void*);   // 0x0000000143D73980

// 0x0000000143D5FF10
void sub_0000000143D5FF10(Object_143D5FF10* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x78, pArg2);
    void* pLocal2 = sub_0000000143D62E70(sub_0000000143D73980(&pArg1->n08));
    sub_0000000143D59A90(pLocal1, pLocal2);
}
