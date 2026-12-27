
struct Object_1435276A0;
struct Object_1435276A0_1;
struct Object_1435276A0_2;
struct Object_1435276A0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1435276A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435276A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143528250(void*, unsigned int, int);   // 0x0000000143528250

// 0x00000001435276A0
void* sub_00000001435276A0(Object_1435276A0* pArg1, Object_1435276A0_2* pArg2)
{
    sub_0000000143528250(pArg1, 1, 1);
        Object_1435276A0_1* pLocal2 = (Object_1435276A0_1*)sub_0000000140335550((void*)1, &((char*)pArg1->p08)[pArg1->n00++]);
    pLocal2->n00 = pArg2->n00;
    return pLocal2;
}
