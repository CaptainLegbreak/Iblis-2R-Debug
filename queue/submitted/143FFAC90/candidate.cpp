// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FFAC90;
struct sub_00000001415F2B80_Object;
struct Object_143FFAC90
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x169];
    unsigned char n169;                     // 0x169
    char _unk0x16A[0x136];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0xA8];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x37];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x37];
    unsigned char n3C8;                     // 0x3C8
};

extern unsigned char g_000000014B84D380;   // 0x000000014B84D380
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_0000000143E31010();   // 0x0000000143E31010
void sub_0000000143FFB820(void*);   // 0x0000000143FFB820

// 0x0000000143FFAC90
void sub_0000000143FFAC90(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->n169 = 0;
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_143FFAC90 tLocal3;
    Object_143FFAC90* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"colorcode"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    sub_000000014033D8E0(&tLocal6, (void*)"%u");
    void* pLocal7 = &pArg1->n358;
    sub_00000001404109E0(pLocal7, sub_000000014033DC20(&tLocal6), 8);
    void* pLocal8 = &pArg1->n390;
    sub_00000001404109E0(pLocal8, sub_000000014033DC20(&tLocal6), 0);
    void* pLocal9 = &pArg1->n3C8;
    sub_00000001404109E0(pLocal9, sub_000000014033DC20(&tLocal6), 3);
    pArg1->p2A0 = sub_0000000143E31010();
    if (pArg1->p2A0 > nullptr)
    {
        pArg1->p2A8 = nullptr;
        sub_0000000143FFB820(pArg1);
    }
    else
        g_000000014B84D380 = 0;
    sub_00000001415B01F0(pArg1);
    FreeBuffer(tLocal6);
}
