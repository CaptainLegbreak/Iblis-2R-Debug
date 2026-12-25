// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FDEC0;
struct Object_1419FD790;
struct Object_1419FD790_1;
struct Object_1419FD790
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419FD790_1
{
    void* _unk0x00[5];
};

void sub_00000001419FDEC0(Object_1419FDEC0*, void*);   // 0x00000001419FDEC0

// 0x00000001419FD790
void* sub_00000001419FD790(void* pArg1, Object_1419FD790* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1419FD790*)(&pArg2->n08))
    {
        sub_00000001419FDEC0((Object_1419FDEC0*)pArg4, pArg2);
    }
    *(Object_1419FD790_1*)pArg1 = *(Object_1419FD790_1*)pArg4;
    return pArg1;
}
