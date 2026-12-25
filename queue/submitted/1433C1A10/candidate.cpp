// The code of 0x00000001432F6700 with other addresses and constants; the names are placeholders.
struct Object_1433C1A10;
struct Object_1433C1A10_1;
struct Object_1433C1A10_2;
struct Object_1433C1A10
{
    unsigned char n00;                  // 0x00
};
struct Object_1433C1A10_1
{
    char _unk0x00[0x30];
    Object_1433C1A10* p30;                  // 0x30
};
struct Object_1433C1A10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001432D1220(void*, void*);   // 0x00000001432D1220
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001433C1A10
void sub_00000001433C1A10(Object_1433C1A10_1* pArg1, void* pArg2)
{
    Object_1433C1A10_2* pLocal1 = (Object_1433C1A10_2*)pArg2;
    sub_00000001432D1220((void*)(*(long long*)((char*)(&pArg1->p30->n00) + 32)), &pLocal1->n10);
}
