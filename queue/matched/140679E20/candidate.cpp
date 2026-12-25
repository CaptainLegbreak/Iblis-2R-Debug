// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063B980;
struct Object_14063B9D0;
struct Object_140679E20;
struct Object_140679E20
{
    Object_14063B980* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

void* sub_000000014063B980(Object_14063B980*);   // 0x000000014063B980
void* sub_000000014063B9D0(Object_14063B9D0*);   // 0x000000014063B9D0
void* sub_0000000140683A70(void*, void*, void*);   // 0x0000000140683A70
void* sub_0000000140683DD0(void*, void*);   // 0x0000000140683DD0
void* sub_0000000140683DF0(void*, void*);   // 0x0000000140683DF0
void sub_0000000140689C20(void*);   // 0x0000000140689C20

// 0x0000000140679E20
void* sub_0000000140679E20(Object_140679E20* pArg1, Object_140679E20* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140689C20(pArg1);
        unsigned char nLocal1;
        sub_0000000140683DF0(pArg2, &nLocal1);
        unsigned char nLocal2;
        sub_0000000140683DD0(pArg1, &nLocal2);
        if (pArg2->p00)
        {
            pArg1->p00 = (Object_14063B980*)sub_0000000140683A70(pArg1, pArg2->p00, &pArg1->p00);
            pArg1->p08 = sub_000000014063B980(pArg1->p00);
            pArg1->p10 = sub_000000014063B9D0((Object_14063B9D0*)pArg1->p00);
            pArg1->p20 = pArg2->p20;
        }
    }
    return pArg1;
}
