// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F4C180;
struct Object_142F4C180
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void* sub_0000000142F4BE20(void*, float, unsigned char);   // 0x0000000142F4BE20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142F4C180
void* sub_0000000142F4C180(Object_142F4C180* pArg1, float fArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n290;
    return sub_0000000142F4BE20(pLocal1, fArg2, nArg3);
}
