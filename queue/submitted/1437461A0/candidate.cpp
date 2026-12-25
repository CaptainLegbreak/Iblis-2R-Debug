// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1437461A0;
struct Object_1437461A0_1;
struct Object_1437461A0
{
    void* _unk0x00[2];
};
struct Object_1437461A0_1
{
    unsigned char n00;                  // 0x00
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_0000000143746240(void*, void*, void*, void*);   // 0x0000000143746240
void* sub_0000000143746780(void*);   // 0x0000000143746780
void* sub_0000000143746B10(int*);   // 0x0000000143746B10

// 0x00000001437461A0
void* sub_00000001437461A0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int pLocal2;
    sub_0000000143746B10((int*)(&pLocal2));
    Object_1437461A0 tLocal4;
    void* pLocal3 = &tLocal4;
    unsigned char nLocal6;
    sub_0000000143746240(pArg1, from_c_str((Object_140384160*)pLocal3, pArg2), &((Object_1437461A0_1*)sub_0000000143746780(&nLocal6))->n00, &pLocal2);
    nLocal1 |= 1;
    return pArg1;
}
