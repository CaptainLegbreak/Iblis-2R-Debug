// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A26150;
struct Object_145127E40;
struct Object_145127E40_1;
struct Object_145127E40_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
};
struct Object_145127E40
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x87];
    unsigned char nF0;                      // 0xF0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150

// 0x0000000145127E40
void* sub_0000000145127E40(Object_145127E40* pArg1, Object_145127E40_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n38);
    pArg1->n60 = pArg2->n60;
    void* pLocal3 = &pArg1->n68;
    sub_0000000140A18E40(pLocal3, 16, 1);
    pArg1->nF0 = 0;
    Object_140A26150* pLocal4 = (Object_140A26150*)(&pArg2->n68);
    Buffer tLocal5;
    sub_00000001403BD140(&pArg1->n68, sub_0000000140A26150(pLocal4, &tLocal5));
    FreeBuffer(tLocal5);
    return pArg1;
}
