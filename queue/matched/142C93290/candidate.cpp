// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C93290;
struct Object_142C93290
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x37];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x167];
    void* p238;                             // 0x238
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    void* p248;                             // 0x248
};

void* sub_0000000142C7F0C0(void*);   // 0x0000000142C7F0C0
void* sub_0000000142C86A00(void*);   // 0x0000000142C86A00
void* sub_0000000142C86A30(void*);   // 0x0000000142C86A30
void* sub_0000000142C86A60(void*);   // 0x0000000142C86A60

// 0x0000000142C93290
void* sub_0000000142C93290(void* pArg1)
{
    sub_0000000142C7F0C0(&((Object_142C93290*)pArg1)->n00);
    ((Object_142C93290*)pArg1)->n18 = 0;
    ((Object_142C93290*)pArg1)->n1C = 0;
    sub_0000000142C86A60(&((Object_142C93290*)pArg1)->n20);
    ((Object_142C93290*)pArg1)->n58 = 0;
    sub_0000000142C86A00(&((Object_142C93290*)pArg1)->n60);
    sub_0000000142C86A00(&((Object_142C93290*)pArg1)->n98);
    sub_0000000142C86A30(&((Object_142C93290*)pArg1)->nD0);
    ((Object_142C93290*)pArg1)->p238 = nullptr;
    ((Object_142C93290*)pArg1)->n240 = 255;
    ((Object_142C93290*)pArg1)->p248 = (void*)-1;
    return pArg1;
}
