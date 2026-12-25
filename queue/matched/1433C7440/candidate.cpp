// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C7440;
struct Object_1433C7440_1;
struct Object_1433C7440_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1433C7440
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x75];
    bool b78;                               // 0x78
};

bool sub_00000001433C6AF0(void*);   // 0x00000001433C6AF0
bool sub_00000001433C7220(void*, void*);   // 0x00000001433C7220

// 0x00000001433C7440
bool sub_00000001433C7440(Object_1433C7440_1* pArg1, Object_1433C7440* pArg2)
{
    pArg2->b78 = sub_00000001433C6AF0(&pArg2->n02);
    return sub_00000001433C7220(&pArg2->b78, pArg1->p10);
}
