// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415B6700;
struct Object_1415B6700_1;
struct Object_1415B6700_2;
struct Object_1415B6700_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1415B6700_1
{
    void* _unk0x00[5];
};
struct Object_1415B6700
{
    void* _unk0x00[3];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_0000000141416460(void*, void*, int, int, int);   // 0x0000000141416460

// 0x00000001415B6700
void* sub_00000001415B6700(Object_1415B6700_2* pArg1, Buffer* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1415B6700 tLocal1;
    Object_1415B6700* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000140504B80(pLocal2, sub_0000000140503BC0(pArg3));
    Object_1415B6700_1 tLocal4;
    Object_1415B6700_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140335390(pLocal5, sub_00000001403352C0(pArg2));
    pArg1->p00 = sub_0000000141416460(pLocal6, pLocal3, nArg4, nArg5, nArg6);
    pArg1->p08 = nullptr;
    FreeBuffer(*pArg2);
    sub_00000001403871B0(pArg3);
    return pArg1;
}
