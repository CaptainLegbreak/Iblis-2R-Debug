
struct Object_1430B25B0;
struct Object_1430B25B0_1;
struct Object_1430B25B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1430B25B0_1
{
    unsigned char n00;
    char _unk0x01[0xCF];
    unsigned char nD0;                  // 0xD0
};

bool sub_00000001430B0FC0(void*, void*);   // 0x00000001430B0FC0

// 0x00000001430B25B0
bool sub_00000001430B25B0(Object_1430B25B0* pArg1, Object_1430B25B0_1* pArg2)
{
    if (&pArg2->n00 == pArg1->p00)
    {
        return false;
    }
    return sub_00000001430B0FC0(&pArg2->nD0, pArg1->p08) || sub_00000001430B0FC0(&pArg2->nD0, pArg1->p10);
}
