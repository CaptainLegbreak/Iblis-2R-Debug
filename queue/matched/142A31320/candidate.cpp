// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A20F10;
struct Object_142A31320;
struct Object_142A31320_1;
struct Object_142A31320
{
    void* p00;                          // 0x00
};
struct Object_142A31320_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_0000000142A20F10(Object_142A20F10*, Object_142A20F10*);   // 0x0000000142A20F10
void* sub_0000000142A21130(void*);   // 0x0000000142A21130
void* sub_0000000142A21F50(void*, void*);   // 0x0000000142A21F50
void* sub_0000000142A22170(void*);   // 0x0000000142A22170

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142A31320_1
{
    Object_142A31320 tLocal2;
    void* pLocal1;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
};

// 0x0000000142A31320
void* sub_0000000142A31320(Object_142A31320_1* pArg1, void* pArg2, float fArg3)
{
    Frame_142A31320_1 tFrame1;
    sub_0000000142A21130(&tFrame1.pLocal1);
    __stosb((unsigned char*)(&tFrame1.tLocal2), 0, 8);
    tFrame1.pLocal1 = tFrame1.tLocal2.p00;
    sub_0000000142A21F50(&tFrame1.pLocal3, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n08) / fArg3));
    sub_0000000142A21F50(&tFrame1.pLocal4, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n10) / fArg3));
    sub_0000000142A21F50(&tFrame1.pLocal5, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n18) / fArg3));
    sub_0000000142A21F50(&tFrame1.pLocal6, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n20) / fArg3));
    sub_0000000142A21F50(&tFrame1.pLocal7, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n28) / fArg3));
    sub_0000000142A21F50(&tFrame1.pLocal8, (void*)(long long)((float)(long long)sub_0000000142A22170(&pArg1->n30) / fArg3));
    sub_0000000142A20F10((Object_142A20F10*)pArg2, (Object_142A20F10*)(&tFrame1.pLocal1));
    return pArg2;
}
