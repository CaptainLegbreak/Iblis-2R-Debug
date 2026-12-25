// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143484800;
struct Object_143484800_1;
struct Object_143484800_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    Object_143484800* p48;                  // 0x48
};
struct Object_143484800
{
    char _unk0x00[0x23300];
    int* p23300;                            // 0x23300
    char _unk0x23308[0x10];
    int n23318;                             // 0x23318
    char _unk0x2331C[0xC];
    int n23328;                             // 0x23328
    unsigned char n2332C;                   // 0x2332C
};

int sub_00000001434354F0(void*, unsigned int);   // 0x00000001434354F0
char sub_00000001434819E0(int);   // 0x00000001434819E0
void sub_0000000143482320(void*, unsigned int, unsigned int, int, char, void*);   // 0x0000000143482320
int sub_0000000143483F30(void*, int);   // 0x0000000143483F30
void sub_0000000143484110(void*);   // 0x0000000143484110
void sub_0000000143484520(void*);   // 0x0000000143484520

// 0x0000000143484800
void sub_0000000143484800(Object_143484800_1* pArg1, int* pArg2)
{
    Object_143484800* pLocal1 = pArg1->p48;
    int nLocal2 = sub_00000001434354F0(pArg1, 0x10FFFF);
    int nLocal3 = sub_0000000143483F30(pLocal1, nLocal2);
    nLocal3 = nLocal3 + 0x7FF & 0xFFFFF800;
    if (nLocal3 == 0x110000)
        nLocal2 = pArg1->n28;
    pLocal1->n23328 = nLocal3;
    pArg1->n2C = nLocal3;
    if (nLocal3 < 0x110000)
    {
        int nLocal4 = nLocal3 <= 0x10000 ? 0x10000 : nLocal3;
        sub_0000000143482320(pArg1, nLocal4, 0x10FFFF, pArg1->n24, 1, pArg2);
        if (sub_00000001434819E0(*pArg2))
            return;
    }
    sub_0000000143484110(pLocal1);
    if (nLocal3 > 0x10000)
        sub_0000000143484520(pLocal1);
    pLocal1->p23300[pLocal1->n23318] = nLocal2;
    ++pLocal1->n23318;
    while (pLocal1->n23318 & 3)
    {
        pLocal1->p23300[pLocal1->n23318] = pArg1->n24;
        ++pLocal1->n23318;
    }
    pLocal1->n2332C = 1;
}
