// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D75DA0;
struct Object_142D91A20;
struct Object_142D91A20_1;
struct Object_142D91A20_2;
struct Object_142D91A20_3;
struct Object_142D91A20_3
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_142D91A20_2
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_142D91A20_1
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};
struct Object_142D91A20
{
    void* _unk0x00[3];
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
int sub_000000014106B5A0(void*);   // 0x000000014106B5A0
int sub_0000000142B40820(void*);   // 0x0000000142B40820
int sub_0000000142D75CF0(void*, unsigned char);   // 0x0000000142D75CF0
int sub_0000000142D75DA0(Object_142D75DA0*, unsigned char, unsigned char);   // 0x0000000142D75DA0
void UploadTexture(void*, void*, int);   // 0x0000000142D78FB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D79940(void*);   // 0x0000000142D79940
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D91A20
bool sub_0000000142D91A20(Object_142D91A20_1* pArg1)
{
    Object_142D91A20 tLocal1;
    Object_142D91A20* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000142D79940(sub_000000014052F3F0(pLocal2, &pArg1->nC0));
    if (pLocal3)
        UploadTexture(&pArg1->nD8, pLocal3, pArg1->nB8);
    else
    {
        void* pLocal4 = sub_000000014106B4B0(&pArg1->nD8);
        sub_0000000142D75CF0(pLocal4, 3);
    }
    sub_000000014106B5A0(&((Object_142D91A20_2*)sub_000000014106B4B0(&pArg1->nD8))->n34);
    if (pLocal3)
    {
        if (sub_0000000142B40820(&((Object_142D91A20_3*)sub_000000014106B4B0(&pArg1->nD8))->n34) == pArg1->nD0)
        {
            unsigned char nLocal5 = 1;
            unsigned char nLocal6 = 2;
            Object_142D75DA0* pLocal7 = (Object_142D75DA0*)sub_000000014106B4B0(&pArg1->nD8);
            sub_0000000142D75DA0(pLocal7, nLocal5, nLocal6);
        }
        return true;
    }
    return false;
}
