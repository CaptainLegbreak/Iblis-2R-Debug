// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5790;
struct Object_143CD5790_1;
struct Object_143CD5790
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143CD5790_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void sub_0000000143CD5830(void*, void*);   // 0x0000000143CD5830

// 0x0000000143CD5790
void* sub_0000000143CD5790(Object_143CD5790* pArg1, Object_143CD5790_1* pArg2)
{
    sub_0000000143CD5830(pArg1, pArg2);
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
