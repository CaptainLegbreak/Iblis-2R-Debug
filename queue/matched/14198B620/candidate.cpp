// The code of 0x0000000141572710 with other addresses and constants; the names are placeholders.
struct Object_14198B620;
struct Object_14198B620_1;
struct Object_14198B620_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14198B620
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E6E3C0(void*);   // 0x0000000140E6E3C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001419881F0(void*, void*, void*);   // 0x00000001419881F0
void* sub_000000014198B720(void*);   // 0x000000014198B720
void* sub_00000001419911C0(void*);   // 0x00000001419911C0
void sub_00000001419920C0(void*, void*, void*);   // 0x00000001419920C0

// 0x000000014198B620
void* sub_000000014198B620(Object_14198B620_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14198B620* pLocal1 = (Object_14198B620*)sub_00000001419911C0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)0xA8, pLocal1);
    void* pLocal3 = sub_000000014198B720(pArg3);
    void* pLocal4 = sub_0000000140E6E3C0(pArg2);
    sub_00000001419881F0(pLocal2, pLocal4, pLocal3);
    sub_00000001419920C0(pArg1, pLocal1, pArg1->p08);
    return &pLocal1->n10;
}
