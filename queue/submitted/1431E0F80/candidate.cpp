// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E0F80;
struct Object_1431E0F80_1;
struct Object_1431E0F80_2;
struct Object_1431E0F80
{
    char _unk0x00[0x8];
    Object_1431E0F80_1* p08;            // 0x08
};
struct Object_1431E0F80_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431E0F80_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001441EE820(void*);   // 0x00000001441EE820
void* sub_00000001441F0B40(void*);   // 0x00000001441F0B40
void* sub_00000001441F3090(float, void*, void*);   // 0x00000001441F3090

// 0x00000001431E0F80
bool sub_00000001431E0F80(void* pArg1, float fArg2, void* pArg3, void* pArg4, Object_1431E0F80_2* pArg5)
{
    Object_1431E0F80* pLocal1 = (Object_1431E0F80*)sub_00000001441EE820(pArg3);
    if (!pLocal1)
    {
        return false;
    }
    if (!pLocal1->p08)
    {
        return false;
    }
    if (pLocal1->p08->n08 <= 0)
    {
        return false;
    }
    pArg5->p00 = sub_00000001441F0B40(pLocal1);
    if (!pArg5->p00)
    {
        return false;
    }
    pArg5->p08 = sub_00000001441F3090(fArg2, pArg4, pArg5->p00);
    if (!pArg5->p08)
    {
        return false;
    }
    return true;
}
