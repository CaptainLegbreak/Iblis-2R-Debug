// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451AAA20;
struct Object_1451AAA20_1;
struct Object_1451AAA20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1451AAA20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403C0CA0(void*, void*, void*);   // 0x00000001403C0CA0
void sub_00000001450CE770(void*);   // 0x00000001450CE770
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001451B0420(void*, void*);   // 0x00000001451B0420

// 0x00000001451AAA20
bool sub_00000001451AAA20(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    void* pLocal2 = sub_00000001451B0420(&tLocal1, &((Object_1451AAA20*)sub_00000001450D8630(pArg3))->n08);
    Buffer tLocal3;
    void* pLocal4 = sub_00000001451B0420(&tLocal3, &((Object_1451AAA20_1*)sub_00000001450D8630(pArg2))->n08);
    unsigned char nLocal5;
    bool bLocal6 = sub_00000001403C0CA0(&nLocal5, pLocal4, pLocal2);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    sub_00000001450CE770(pArg2);
    sub_00000001450CE770(pArg3);
    return bLocal6;
}
