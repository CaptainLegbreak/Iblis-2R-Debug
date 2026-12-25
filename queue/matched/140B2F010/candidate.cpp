// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2F010;
struct Object_140B2F010_1;
struct Object_140B2F010_2;
struct Object_140B2F010_3;
struct Object_140B2F010_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140B2F010_2
{
    void* _unk0x00[3];
};
struct Object_140B2F010_1
{
    void* _unk0x00[3];
};
struct Object_140B2F010
{
    void* _unk0x00[3];
};

void* sub_0000000140B30040(void*, unsigned char);   // 0x0000000140B30040
bool sub_0000000140B34A20(void*, void*);   // 0x0000000140B34A20
void* sub_0000000140B34B80(void*);   // 0x0000000140B34B80
void* sub_0000000140B37620(void*, void*);   // 0x0000000140B37620
void* sub_0000000140B37CF0(void*, void*);   // 0x0000000140B37CF0
void* sub_0000000140B38570(void*, void*, void*);   // 0x0000000140B38570

// 0x0000000140B2F010
void* sub_0000000140B2F010(void* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    Object_140B2F010 tLocal2;
    sub_0000000140B37620(pLocal1, &tLocal2);
    void* pLocal3 = sub_0000000140B30040(pArg1, nArg2);
    if (pLocal3)
    {
        Object_140B2F010_1 tLocal4;
        tLocal2 = *(Object_140B2F010*)sub_0000000140B38570(pLocal3, &tLocal4, &nArg3);
        Object_140B2F010_2 tLocal5;
        return sub_0000000140B34A20(&tLocal2, sub_0000000140B37CF0(pLocal3, &tLocal5)) ? nullptr : &((Object_140B2F010_3*)sub_0000000140B34B80(&tLocal2))->n04;
    }
    return nullptr;
}
