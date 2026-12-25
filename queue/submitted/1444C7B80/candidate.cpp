// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C7B80;
struct Object_1444C7B80_1;
struct Object_1444C7B80_2;
struct Object_1444C7B80_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x2068];
};
struct Object_1444C7B80_1
{
    char _unk0x00[0x2010];
    Object_1444C7B80_2 at2010[1];           // 0x2010
    char _unk0x4080[0x20D0];
    unsigned char n6150;                    // 0x6150
};
struct Object_1444C7B80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void sub_00000001443B9D00(void*, unsigned char, int, void*, void*);   // 0x00000001443B9D00
void sub_00000001444C8810(int, int, int, int, void*, void*, void*);   // 0x00000001444C8810

// 0x00000001444C7B80
int sub_00000001444C7B80(Object_1444C7B80_1* pArg1, unsigned char nArg2, int nArg3)
{
    int nLocal1 = 1;
    Object_1444C7B80 tLocal2;
    tLocal2.p00 = pArg1->at2010[nArg3].p00;
    tLocal2.p08 = &nLocal1;
    sub_00000001443B9D00(&pArg1->n6150, nArg2, nArg3, (void*)sub_00000001444C8810, &tLocal2);
    return nLocal1;
}
