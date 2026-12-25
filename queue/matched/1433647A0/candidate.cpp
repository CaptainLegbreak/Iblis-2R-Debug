// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1433647A0;
struct Object_1433647A0_1;
struct Object_1433647A0
{
    void* p00;                          // 0x00
};
struct Object_1433647A0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x80];
    unsigned char nB8;                  // 0xB8
};
struct Interface_1433647A0
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481AB320[];   // 0x00000001481AB320
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014336DA40(void*);   // 0x000000014336DA40
void sub_000000014339E490(void*, void*, void*);   // 0x000000014339E490

// 0x00000001433647A0
void* sub_00000001433647A0(Object_1433647A0_1* pArg1, Object_1433647A0* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014339E490(pArg1, &pLocal1, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    ((Interface_1433647A0*)pArg1->p30)->vf0(g_00000001481AB320, sub_000000014336DA40(&pArg1->nB8));
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
