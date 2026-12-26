// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A87E0;
struct Object_1436A87E0_1;
struct Object_14369B9A0;
struct Object_14369B9A0_1;
struct Object_14369B9A0_2;
struct Object_14369B9A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x20F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x20F];
};
struct Object_14369B9A0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
};
struct Object_14369B9A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

extern char g_0000000149ADE058[];   // 0x0000000149ADE058
int sscanf(void*, void*, ...);   // 0x0000000140451140
void* sub_000000014369B920(void*, void*, void*, void*, int, int);   // 0x000000014369B920
// iblis: differs the caller takes 8 bytes
void sub_00000001436A87E0(Object_1436A87E0_1*, Object_1436A87E0*, void*, Object_1436A87E0*);   // 0x00000001436A87E0
void* sub_00000001436BD890(void*);   // 0x00000001436BD890

// 0x000000014369B9A0
int sub_000000014369B9A0(Object_14369B9A0_2* pArg1, void* pArg2)
{
    Object_14369B9A0 tLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal1 = sscanf(pArg2, g_0000000149ADE058, &tLocal2.n20, &tLocal2.n290, &nLocal3, &tLocal2.n10, &tLocal2.n80, &nLocal4, &tLocal2.n30, &tLocal2, &nLocal5);
    if (nLocal1 == 9)
    {
        tLocal2.p08 = sub_00000001436BD890(&tLocal2.n30);
        Object_14369B9A0_1* pLocal6 = (Object_14369B9A0_1*)sub_000000014369B920(&tLocal2.n290, &tLocal2.n80, &tLocal2.n20, &tLocal2.n10, nLocal3, nLocal4);
        if (pLocal6)
        {
            pLocal6->p20 = tLocal2.p08;
            pLocal6->n2C = nLocal5;
            pLocal6->n28 = (tLocal2.n00 != 0) == false ? 0 : 1;
            sub_00000001436A87E0((Object_1436A87E0_1*)(&pArg1->n08), (Object_1436A87E0*)pArg1->p10, pLocal6, (Object_1436A87E0*)(&pLocal6->n30));
        }
    }
    return 0;
}
