// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A80F0;
struct Object_1409A80F0_1;
struct Object_140A2A820_1;
struct Object_1409A80F0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x1EC];
    int n1FC;                               // 0x1FC
};
struct Object_1409A80F0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x1B8];
    Object_140A2A820_1* p1C8;               // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820

// 0x00000001409A80F0
void sub_00000001409A80F0(unsigned char nArg1, Object_1409A80F0* pArg2, int nArg3)
{
    pArg2->n0C += nArg3;
    pArg2->n0C = pArg2->n0C > 0 ? pArg2->n0C : 0;
    pArg2->n1FC = 10;
    int* pLocal1 = (int*)sub_0000000140A2A820(nArg1, pArg2->p1C8, pArg2->n1F8);
    for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
    {
        if (pLocal1[nLocal2] != 0)
        {
            Object_1409A80F0_1* pLocal3 = (Object_1409A80F0_1*)sub_00000001409A68D0(nArg1, pArg2->p1C8, pLocal1[nLocal2]);
            pLocal3->n0C += nArg3;
            pLocal3->n0C = pLocal3->n0C > 0 ? pLocal3->n0C : 0;
            pLocal3->n1FC = 10;
        }
    }
}
