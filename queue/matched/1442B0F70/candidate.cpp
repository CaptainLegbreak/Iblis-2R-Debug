// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B0F70;
struct Object_1442B0F70_1;
struct Object_1442B0F70_2;
struct Object_1442B0F70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1442B0F70_1
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_1442B0F70_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001442B0F70
int sub_00000001442B0F70(Object_1442B0F70_1* pArg1, Object_1442B0F70* pArg2)
{
    pArg2 = (Object_1442B0F70*)(&pArg2->n08);
    Object_1442B0F70_2* pLocal1 = (Object_1442B0F70_2*)(*(long long*)((char*)pArg2 + -8));
    if (pLocal1)
    {
        pArg1->p108 = pLocal1->p00;
        pArg1->p110 = pLocal1->p08;
    }
    else
    {
        pArg1->p108 = 0;
        pArg1->p110 = 0;
    }
    return 0;
}
