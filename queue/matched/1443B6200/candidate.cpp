// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B6200;
struct Object_1443B6200_1;
struct Object_1443B6200_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1443B6200
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xBB];
};

int sub_00000001443B60A0(int);   // 0x00000001443B60A0
int sub_00000001443B60E0(int);   // 0x00000001443B60E0
int sub_00000001443B6120(void*);   // 0x00000001443B6120
void sub_00000001443B6320(int, void*, int, int);   // 0x00000001443B6320

// 0x00000001443B6200
void sub_00000001443B6200(Object_1443B6200_1* pArg1, Object_1443B6200* pArg2)
{
    if (pArg2)
    {
        int nLocal1 = sub_00000001443B6120(pArg1);
        ++pArg2->an00[nLocal1];
        if (sub_00000001443B60A0(nLocal1))
            sub_00000001443B6320(pArg1->n00, &pArg2[0].n10, 1, 1);
        if (sub_00000001443B60E0(nLocal1))
            sub_00000001443B6320(pArg1->n02, &pArg2[1].n10, 1, 1);
    }
}
