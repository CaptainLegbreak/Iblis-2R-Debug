// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E2980;
struct Object_1457E2980
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140396380(void*);   // 0x0000000140396380
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_00000001457E2790(void*, void*, void*);   // 0x00000001457E2790
void* sub_00000001457E39A0(void*, void*, void*, void*, void*);   // 0x00000001457E39A0

// 0x00000001457E2980
bool sub_00000001457E2980(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403965F0(pArg3);
    Object_1457E2980 tLocal1;
    sub_0000000140385710(&tLocal1);
    bool bLocal2 = sub_00000001457E2790(pArg1, pArg2, &tLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = sub_00000001403977C0(&tLocal1);
    void* pLocal6 = sub_0000000140396380(&tLocal1);
    Buffer tLocal7;
    String_000000014005D040(pArg3, sub_00000001457E39A0(&tLocal7, pLocal6, pLocal5, pLocal4, nullptr));
    FreeBuffer(tLocal7);
    bool bLocal8 = bLocal2;
    sub_00000001403871B0(&tLocal1);
    return bLocal8;
}
