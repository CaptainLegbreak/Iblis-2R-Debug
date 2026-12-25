// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_143672B20;
struct Object_143672B20_1;
struct Object_143672B20_1
{
    char _unk0x00[0x18];
    Object_143672B20* p18;                  // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
};
struct Object_143672B20
{
    char _unk0x00[0x478];
    unsigned char n478;                     // 0x478
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x0000000143672B20
void sub_0000000143672B20(Object_143672B20_1* pArg1)
{
    Object_143672B20* pLocal1 = pArg1->p18;
    if (pLocal1)
        sub_00000001436A8920((List_140B19870*)(&pLocal1->n478), (Link_140B19870*)(&pArg1->n38), nullptr);
    pArg1->p18 = nullptr;
}
