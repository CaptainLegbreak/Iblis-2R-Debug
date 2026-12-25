// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14319E610;
struct Object_14319E610_1;
struct Object_14319E610_2;
struct Object_14319E610_3;
struct Object_14319E610_4;
struct Object_1431A2280;
#pragma pack(push, 1)
struct Object_14319E610_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14319E610_3
{
    void* _unk0x00[2];
};
struct Object_14319E610_2
{
    void* _unk0x00[2];
};
struct Object_14319E610_1
{
    Object_14319E610* p00;                  // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};
struct Object_14319E610
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000141ECB270(void*);   // 0x0000000141ECB270
void* sub_0000000141ECB330(void*, int);   // 0x0000000141ECB330
void sub_0000000142149F70(void*);   // 0x0000000142149F70
void* sub_000000014214A190(void*, int);   // 0x000000014214A190
void* sub_000000014319FB30(void*, void*, int);   // 0x000000014319FB30
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001431A2060(void*);   // 0x00000001431A2060
void* sub_00000001431A2280(Object_1431A2280*, void*, int, int);   // 0x00000001431A2280

// 0x000000014319E610
void sub_000000014319E610(Object_1431A2280* pArg1, Object_14319E610_1* pArg2)
{
    Object_14319E610* pLocal1 = pArg2->p00;
    Object_14319E610* pLocal2 = pLocal1;
    int* pLocal3 = (int*)(&pLocal2->n10);
    void* pLocal4 = pArg2->p18;
    unsigned int nLocal5 = sub_00000001431A2060(pLocal4);
    int nLocal6 = pArg2->n20;
    Object_1431A2280* pLocal7 = pArg1;
    Object_14319E610_2 tLocal8;
    sub_00000001431A2280(pLocal7, &tLocal8, nLocal6, nLocal5);
    Object_14319E610_3 tLocal9;
    sub_000000014319FB30(pLocal4, &tLocal9, *pLocal3);
    for (unsigned int nLocal10 = 0; nLocal10 < nLocal5; ++nLocal10)
    {
        Object_14319E610_4 tLocal11;
        tLocal11 = *(Object_14319E610_4*)sub_000000014214A190(&tLocal9, nLocal10);
        *(Object_14319E610_4*)sub_0000000141ECB330(&tLocal8, nLocal10) = tLocal11;
    }
    sub_0000000142149F70(&tLocal9);
    sub_0000000141ECB270(&tLocal8);
}
