// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_143E9C450;
struct Object_143E9C450
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143E9B440(void*, void*);   // 0x0000000143E9B440
void* sub_0000000143E9C980(void*);   // 0x0000000143E9C980
void* sub_0000000143EA2340(void*);   // 0x0000000143EA2340

// 0x0000000143E9C450
void sub_0000000143E9C450(Object_143E9C450* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x100, pArg2);
    void* pLocal2 = sub_0000000143E9C980(sub_0000000143EA2340(&pArg1->n08));
    sub_0000000143E9B440(pLocal1, pLocal2);
}
