// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142A40220;
struct Object_142A40220_1;
struct Object_142A40220_2;
struct Object_142A40220_3;
struct Object_142A40220
{
    int n00;                            // 0x00
};
struct Object_142A40220_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_142A40220_2
{
    Object_142A40220_1* p00;            // 0x00
};
struct Object_142A40220_3
{
    void* p00;                          // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142A40220
void sub_0000000142A40220(void* pArg1, Object_142A40220_3* pArg2, Object_142A40220* pArg3)
{
    if (pArg3->n00)
    {
        Object_142A40220_2* pLocal1 = (Object_142A40220_2*)FOG_GetAllocator();
        void* pLocal2 = pLocal1->p00->p20;
        void* pLocal3 = pArg2->p00;
        ((void (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
    }
    pArg2->p00 = 0;
    pArg3->n00 = 0;
}
