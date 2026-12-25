// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141702F50;
struct Object_141702F50_1;
struct Object_141702F50_2;
struct Object_141702F50_3;
struct Object_141702F50_3
{
    void* _unk0x00[5];
};
struct Object_141702F50_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141702F50_1
{
    void* _unk0x00[4];
};
struct Object_141702F50
{
    unsigned char n00;                      // 0x00
};

void sub_000000014174BAE0(void*, void*);   // 0x000000014174BAE0
void sub_000000014174C0C0(void*, void*);   // 0x000000014174C0C0
void* sub_00000001417773C0(void*, void*, unsigned char);   // 0x00000001417773C0
void* sub_00000001417774D0(void*, void*, unsigned char);   // 0x00000001417774D0
void* sub_0000000141777FA0(void*, void*);   // 0x0000000141777FA0
void* sub_0000000141778720(void*, void*);   // 0x0000000141778720

// 0x0000000141702F50
void sub_0000000141702F50(void* pArg1)
{
    Object_141702F50 tLocal1 = {};
    Object_141702F50_1 tLocal2;
    void* pLocal3 = sub_00000001417774D0(pArg1, &tLocal2, tLocal1.n00);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000141777FA0(&pLocal4, &pArg1);
    sub_000000014174BAE0(pLocal3, pLocal5);
    Object_141702F50_2 tLocal6 = {};
    Object_141702F50_3 tLocal7;
    void* pLocal8 = sub_00000001417773C0(pArg1, &tLocal7, tLocal6.n00);
    void* pLocal9;
    void* pLocal10 = *(void**)sub_0000000141778720(&pLocal9, &pArg1);
    sub_000000014174C0C0(pLocal8, pLocal10);
}
