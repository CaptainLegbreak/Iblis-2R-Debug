// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140695BD0;
struct Object_140695BD0_1;
struct Object_140695BD0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140695BD0_1
{
    void* _unk0x00[4];
};

void sub_0000000140696AE0(void*, void*, void*);   // 0x0000000140696AE0

// 0x0000000140695BD0
void sub_0000000140695BD0(void* pArg1, Object_140695BD0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140695BD0*)(&pArg2->n04))
    {
        Object_140695BD0_1 tLocal1;
        sub_0000000140696AE0(pArg1, &tLocal1, pArg2);
    }
}
