// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_143D5FEA0;
struct Object_143D5FEA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D59970(void*, void*);   // 0x0000000143D59970
void* sub_0000000143D62E60(void*);   // 0x0000000143D62E60
void* sub_0000000143D73970(void*);   // 0x0000000143D73970

// 0x0000000143D5FEA0
void sub_0000000143D5FEA0(Object_143D5FEA0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x50, pArg2);
    void* pLocal2 = sub_0000000143D62E60(sub_0000000143D73970(&pArg1->n08));
    sub_0000000143D59970(pLocal1, pLocal2);
}
