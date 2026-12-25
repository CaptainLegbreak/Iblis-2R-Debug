// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD28D0;
struct Object_140AD28D0_1;
struct Object_140AD28D0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD28D0_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};

void sub_0000000140B08BD0(void*, void*);   // 0x0000000140B08BD0

// 0x0000000140AD28D0
int sub_0000000140AD28D0(Object_140AD28D0* pArg1)
{
    Object_140AD28D0_1* pLocal1 = (Object_140AD28D0_1*)pArg1->p38;
    pLocal1->n30 = 0;
    int nLocal2 = pArg1->n04;
    pLocal1->aC8[0] = nLocal2;
    sub_0000000140B08BD0(pLocal1, &nLocal2);
    if (pArg1->n00 == *(unsigned short*)((char*)&nLocal2 + 0) && pArg1->n02 == *(unsigned short*)((char*)&nLocal2 + 2))
    {
        return 0;
    }
    pLocal1->aC8[0] = nLocal2;
    pLocal1->n34 = 1;
    return 1;
}
