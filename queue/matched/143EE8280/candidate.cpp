// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EE8280;
struct Object_143EE8280_1;
struct Object_143EE8280
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143EE8280_1
{
    void* p00;                          // 0x00
};

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260

// 0x0000000143EE8280
void* sub_0000000143EE8280(Object_143EE8280* pArg1, void* pArg2, Object_143EE8280_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143EE8280*)(&pArg1->n28))
    {
        if (sub_00000001403BD260(pArg1, pArg3->p00))
        {
            break;
        }
    }
    return pArg1;
}
