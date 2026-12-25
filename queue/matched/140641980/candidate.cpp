// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A72B0;
struct Object_140641980;
struct Object_140641980_1;
struct Object_140641980_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140641980
{
    char _unk0x00[0x30];
};

void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140641A30(void*, void*);   // 0x0000000140641A30

// 0x0000000140641980
bool sub_0000000140641980(Object_140641980_1* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_140641980 tLocal2;
    bool bLocal3 = !sub_00000001403A72B0((Object_1403A72B0*)sub_0000000140641A30(&tLocal2, pArg2));
    sub_00000001403A6F00(&tLocal2);
    if (bLocal3)
    {
        Erase(&pArg1->n18, pArg2);
        bLocal1 = true;
    }
    return bLocal1;
}
