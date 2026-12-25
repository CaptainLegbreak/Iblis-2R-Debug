// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419DA690;
struct Object_1419DA690_1;
struct Object_1419DA690_2;
struct Object_1419DA690_3;
struct Object_1419DA690_4;
struct Object_1419DDE00;
struct Object_1419DA690_4
{
    void* _unk0x00[4];
};
struct Object_1419DA690_3
{
    void* _unk0x00[3];
};
struct Object_1419DA690_2
{
    void* _unk0x00[3];
};
struct Object_1419DA690_1
{
    void* _unk0x00[3];
};
struct Object_1419DA690
{
    char _unk0x00[0x20];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140947C90(void*);   // 0x0000000140947C90
int sub_00000001419DA630(void*);   // 0x00000001419DA630
void* sub_00000001419DDE00(Object_1419DDE00*, void*, void*, void*);   // 0x00000001419DDE00
void* sub_00000001419DE630(void*, void*, void*, void*);   // 0x00000001419DE630
void* sub_00000001419DEE90(void*);   // 0x00000001419DEE90
bool sub_00000001419DF2B0(void*, void*);   // 0x00000001419DF2B0
void* sub_00000001419E1FA0(void*, void*);   // 0x00000001419E1FA0
void* sub_00000001419E2090(void*);   // 0x00000001419E2090
void* sub_00000001419E27E0(void*, void*, void*);   // 0x00000001419E27E0
void sub_00000001419E3C00(void*, void*);   // 0x00000001419E3C00

// 0x00000001419DA690
unsigned char sub_00000001419DA690(Object_1419DDE00* pArg1, void* pArg2, Object_1419DA690* pArg3)
{
    if (!pArg2)
        return 0;
    if (!pArg3)
        return 0;
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_1419DA690_1 tLocal3;
    sub_00000001419E27E0(pArg1, &tLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Object_1419DA690_2 tLocal4;
    if (sub_00000001419DF2B0(&tLocal3, sub_00000001419E1FA0(pArg1, &tLocal4)))
        return 0;
    unsigned int nLocal5 = sub_00000001419DA630(pArg3);
    if (nLocal5 == 0)
        return 0;
    Object_1419DA690_3 tLocal6;
    sub_00000001419DEE90(&tLocal6);
    sub_00000001419E3C00(&tLocal6, (void*)(unsigned long long)nLocal5);
    sub_00000001419DE630(&tLocal6, sub_00000001419E2090(&tLocal6), pArg3, &pArg3[(unsigned long long)nLocal5]);
    Object_1419DA690_4 tLocal7;
    sub_00000001419DDE00(pArg1, &tLocal7, &pArg2, &tLocal6);
    unsigned char nLocal8 = 1;
    sub_0000000140947C90(&tLocal6);
    return nLocal8;
}
