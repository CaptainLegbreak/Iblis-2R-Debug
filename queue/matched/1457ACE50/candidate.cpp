// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457ADA20;
struct Object_1457ACE50;
struct Object_1457ACE50_1;
struct Object_1457ACE50
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1457ACE50_1
{
    void* _unk0x00[2];
};

void sub_00000001457ADA20(Object_1457ADA20*, void*);   // 0x00000001457ADA20

// 0x00000001457ACE50
void* sub_00000001457ACE50(void* pArg1, Object_1457ACE50* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1457ACE50*)(&pArg2->n1E8))
    {
        sub_00000001457ADA20((Object_1457ADA20*)pArg4, pArg2);
    }
    *(Object_1457ACE50_1*)pArg1 = *(Object_1457ACE50_1*)pArg4;
    return pArg1;
}
