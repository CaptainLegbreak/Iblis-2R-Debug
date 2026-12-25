// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall getpeername(void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall getsockname(void*, void*, void*);
struct Object_140355CC0;
struct Object_141A0DDA0;
struct Object_142A211D0;
struct Object_142A212E0;
struct Object_142A28240;
struct Object_142A17660;
struct Object_142A17660
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x137];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x67];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xF];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x37];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                 // 0x318
};

extern char g_00000001478DA158[];   // 0x00000001478DA158
void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140355CC0(Object_140355CC0*);   // 0x0000000140355CC0
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000142A1BB60(Object_142A28240*, int, void*, Object_141A0DDA0*, void*);   // 0x0000000142A1BB60
void sub_0000000142A1FF70(void*, void*);   // 0x0000000142A1FF70
void* sub_0000000142A20BD0(void*);   // 0x0000000142A20BD0
void* sub_0000000142A20CB0(void*);   // 0x0000000142A20CB0
void* sub_0000000142A20D30(void*);   // 0x0000000142A20D30
void* sub_0000000142A21130(void*);   // 0x0000000142A21130
void* sub_0000000142A211D0(Object_142A211D0*);   // 0x0000000142A211D0
void* sub_0000000142A212E0(Object_142A212E0*);   // 0x0000000142A212E0

// 0x0000000142A17660
void* sub_0000000142A17660(Object_142A17660* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000142A212E0((Object_142A212E0*)pArg1);
    pArg1->p00 = g_00000001478DA158;
    sub_0000000140345450(&pArg1->n38);
    sub_0000000140345450(&pArg1->n60);
    sub_0000000141549ED0(&pArg1->nC0);
    sub_0000000142A20BD0(&pArg1->n100);
    sub_0000000142A211D0((Object_142A211D0*)(&pArg1->n110));
    sub_0000000141549ED0(&pArg1->n248);
    sub_0000000142A20CB0(&pArg1->n2B0);
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n2B8));
    sub_0000000142A21130(&pArg1->n2C8);
    sub_0000000142A20D30(&pArg1->n300);
    sub_0000000142A20D30(&pArg1->n318);
    sub_0000000142A1BB60((Object_142A28240*)pArg1, 0, pArg3, (Object_141A0DDA0*)pArg4, 0);
    int nLocal1 = 32;
    getpeername(pArg2, &pArg1->n80, &nLocal1);
    nLocal1 = 32;
    getsockname(pArg2, &pArg1->nA0, &nLocal1);
    pArg1->p18 = pArg2;
    int nLocal2 = 6;
    sub_0000000142A1FF70(&pArg1->n20, &nLocal2);
    return pArg1;
}
