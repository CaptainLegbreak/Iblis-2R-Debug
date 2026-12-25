// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144F149B0;
struct Object_144F149B0_1;
struct Object_144F149B0_1
{
    char _unk0x00[0x18];
};
struct Object_144F149B0
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};
struct Buffer
{
    void* _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001405393D0(void*, void*, void*);   // 0x00000001405393D0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_0000000144F148E0(void*);   // 0x0000000144F148E0
bool sub_0000000144F15C20(void*, void*, void*, void*);   // 0x0000000144F15C20
void sub_0000000144F16850(void*, void*);   // 0x0000000144F16850

// 0x0000000144F149B0
unsigned char sub_0000000144F149B0(void* pArg1, void* pArg2)
{
    Object_144F149B0 tLocal1;
    tLocal1.p18 = (void*)256;
    if (!sub_0000000144F148E0(pArg1))
        return 0;
    Buffer tLocal2;
    sub_000000014144B080(&tLocal2, pArg1, (void*)"258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
    Object_144F149B0_1 tLocal3;
    sub_0000000144F16850(&tLocal3, sub_000000014033DF70(&tLocal2));
    unsigned char nLocal4;
    sub_00000001405393D0(&tLocal1, (void*)256, sub_0000000140383E30(&nLocal4));
    void* pLocal5 = (void*)256;
    if (!sub_0000000144F15C20(sub_0000000140AEC9F0(&tLocal1, nullptr), &pLocal5, &tLocal3, (void*)20))
    {
        unsigned char nLocal6 = 0;
        sub_00000001403871B0(&tLocal1);
        FreeBuffer(tLocal2);
        return nLocal6;
    }
    unsigned char nLocal7;
    void* pLocal8 = sub_0000000140335370(&nLocal7);
    void* pLocal9 = pLocal5;
    void* pLocal10 = sub_0000000140AEC9F0(&tLocal1, nullptr);
    Buffer tLocal11;
    String_000000014005D040(pArg2, sub_00000001403840C0(&tLocal11, pLocal10, pLocal9, pLocal8));
    FreeBuffer(tLocal11);
    unsigned char nLocal12 = 1;
    sub_00000001403871B0(&tLocal1);
    FreeBuffer(tLocal2);
    return nLocal12;
}
