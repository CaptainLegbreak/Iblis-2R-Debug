// The code of 0x0000000143E9D5A0 with other addresses and constants; the names are placeholders.
struct Object_143FE8080;
struct Object_143FE8080_1;
struct Object_143FE8080_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x77];
    unsigned char n90;                      // 0x90
};
struct Object_143FE8080
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x77];
    unsigned char n90;                      // 0x90
};

void* sub_0000000143CD5D50(void*, void*);   // 0x0000000143CD5D50
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141690200(void*, void*);   // 0x0000000141690200

// 0x0000000143FE8080
void* sub_0000000143FE8080(Object_143FE8080* pArg1, Object_143FE8080_1* pArg2)
{
    Object_143FE8080* pLocal1 = pArg1;
    sub_0000000143CD5D50(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000141690200(pLocal2, &pArg2->n18);
    pArg1->n90 = pArg2->n90;
    return pArg1;
}
