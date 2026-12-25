// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D40190;
struct Object_142D40190_1;
struct Object_142D40190_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D40190
{
    char _unk0x00[0xC0];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000142D34B40(void*, void*);   // 0x0000000142D34B40
float sub_0000000142D39A50(void*);   // 0x0000000142D39A50
bool sub_0000000142D3D800(void*, void*);   // 0x0000000142D3D800
void* sub_0000000142D411A0(void*);   // 0x0000000142D411A0

// 0x0000000142D40190
unsigned char sub_0000000142D40190(Object_142D40190_1* pArg1, void* pArg2)
{
    Object_142D40190 tLocal1;
    void* pLocal2 = sub_0000000142D34B40(&tLocal1, sub_0000000142D411A0(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_0000000142D3D800(pLocal2, pLocal3);
    sub_0000000142D39A50(&tLocal1);
    return bLocal4;
}
