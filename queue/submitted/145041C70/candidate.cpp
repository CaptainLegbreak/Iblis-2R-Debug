// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145041C70;
struct Object_145041C70_1;
struct Object_145041C70_1
{
    void* _unk0x00[5];
};
struct Object_145041C70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000145041810(void*, void*);   // 0x0000000145041810
void sub_00000001450BD050(void*, void*, void*, void*);   // 0x00000001450BD050

// 0x0000000145041C70
void* sub_0000000145041C70(Object_145041C70* pArg1, void* pArg2)
{
    Object_145041C70* pLocal1 = pArg1;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_145041C70_1 tLocal4;
    Object_145041C70_1* pLocal5 = &tLocal4;
    void* pLocal6 = D2Value1414FAA90Strc(pLocal5, pArg2);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"Application.Name", (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_00000001450BD050(pLocal1, &tLocal7, pLocal6, &tLocal2);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal2);
    void* pLocal9 = &pArg1->n10;
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Flush", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_0000000145041810(pLocal9, &tLocal10);
    FreeBuffer(tLocal10);
    return pArg1;
}
