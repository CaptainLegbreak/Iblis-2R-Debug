struct Object_1418CE240;
struct Object_1418D24F0
{
    char _unk0x00[8];
    void** p08;                         // 0x08
    void* p10;                          // 0x10
};

int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710
void* sub_00000001418D2150(void*);   // 0x00000001418D2150
void* sub_00000001418D2130(long long);   // 0x00000001418D2130
void* sub_00000001418CE240(Object_1418CE240*, unsigned char, void*, void*);   // 0x00000001418CE240

// 0x00000001418D24F0
void* sub_00000001418D24F0(Object_1418D24F0* pArg1, void* pArg2, long long nArg3)
{
    sub_00000001418D1710(pArg1, 7);
    void* pLocal1 = pArg1->p08[nArg3 * 3 + 3];
    void* pLocal2 = pArg1->p10;
    void* pLocal3 = &pArg1->p08[(unsigned long long)sub_00000001418D2150(pLocal1)];
    unsigned char nLocal4 = (unsigned char)(unsigned long long)sub_00000001418D2130((long long)pLocal1);
    sub_00000001418CE240((Object_1418CE240*)pArg2, nLocal4, pLocal3, pLocal2);
    return pArg2;
}
