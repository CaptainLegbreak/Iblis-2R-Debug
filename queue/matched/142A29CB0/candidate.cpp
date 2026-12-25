// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142A29CB0;
struct Object_142A29CB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};

void sub_00000001403465E0(void*);   // 0x00000001403465E0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_00000001437769C0(void*, void*);   // 0x00000001437769C0

// 0x0000000142A29CB0
void sub_0000000142A29CB0(Object_142A29CB0* pArg1, void* pArg2)
{
    sub_00000001403465E0(pArg1);
    if (pArg2)
    {
        pArg1->n10 = 3;
        pArg1->p00 = sub_00000001437769C0(pArg2, FOG_GetAllocator());
    }
}
