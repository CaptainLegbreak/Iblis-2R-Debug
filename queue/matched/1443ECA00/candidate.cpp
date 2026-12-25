// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443ECA00;
struct Object_1443ECA00_1;
struct Object_1443ECA00_2;
struct Object_1443ECA00_3;
struct Object_1443ECA00_3
{
    char _unk0x00[0x5A];
};
struct Object_1443ECA00_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x8];
    int an0C[1];                            // 0x0C
};
struct Object_1443ECA00
{
    char _unk0x00[0x30];
};
struct Object_1443ECA00_1
{
    char _unk0x00[0x1E7C];
    int n1E7C;                              // 0x1E7C
    char _unk0x1E80[0x16A0];
    Object_1443ECA00 at3520[1];             // 0x3520
};

extern char g_0000000148A2E28C[];   // 0x0000000148A2E28C
extern char g_0000000148A2E3F8[];   // 0x0000000148A2E3F8
extern Object_1443ECA00_3 g_0000000148A2E440[];   // 0x0000000148A2E440
int sub_00000001443EC7B0(void*, int);   // 0x00000001443EC7B0
int sub_00000001443EC850(void*, int, int);   // 0x00000001443EC850
int sub_00000001443EC900(void*, void*);   // 0x00000001443EC900
int sub_00000001443EC980(void*, void*);   // 0x00000001443EC980
int sub_00000001443EC9C0(void*, void*);   // 0x00000001443EC9C0

// 0x00000001443ECA00
void sub_00000001443ECA00(Object_1443ECA00_1* pArg1, Object_1443ECA00_2* pArg2)
{
    Object_1443ECA00* pLocal1 = &pArg1->at3520[8];
    int nLocal2 = pArg1->n1E7C;
    pArg2->n02 = 0;
    pArg2->n00 = sub_00000001443EC980(pLocal1, g_0000000148A2E3F8);
    if (pArg2->n00 == 4)
    {
        int nLocal3 = 0;
        pArg2->n03 = 1;
        do
        {
            int nLocal4 = sub_00000001443EC850(pArg2, nLocal3, nLocal2);
            int nLocal5 = sub_00000001443EC7B0(pArg2, nLocal3);
            pArg2->an0C[nLocal3] = sub_00000001443EC900(pLocal1, (void*)((long long)(&g_0000000148A2E440[nLocal4]) + (long long)nLocal5 * 9));
            ++nLocal3;
        } while (nLocal3 < 16);
    }
    pArg2->n01 = sub_00000001443EC9C0(pLocal1, g_0000000148A2E28C);
}
