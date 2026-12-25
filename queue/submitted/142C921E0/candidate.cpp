// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C921E0;
struct Object_142C921E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xD7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x37];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x37];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x37];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x37];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x1F];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x1F];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x1F];
    unsigned char n248;                     // 0x248
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86490(void*);   // 0x0000000142C86490
void* sub_0000000142C864C0(void*);   // 0x0000000142C864C0
void* sub_0000000142C86ED0(void*);   // 0x0000000142C86ED0
void* sub_0000000142C8D380(void*);   // 0x0000000142C8D380
void* sub_0000000142C8D3D0(void*);   // 0x0000000142C8D3D0
void* sub_0000000142C8D470(void*);   // 0x0000000142C8D470
void* sub_0000000142C8D510(void*);   // 0x0000000142C8D510

// 0x0000000142C921E0
void* Object_1407EE900(Object_142C921E0* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000142C86ED0(&pArg1->n18);
    void* pLocal1 = &pArg1->n20;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    sub_0000000142C864C0(&pArg1->n30);
    sub_0000000142C86490(&pArg1->n108);
    sub_0000000142C86490(&pArg1->n140);
    sub_0000000142C86490(&pArg1->n178);
    sub_0000000142C86490(&pArg1->n1B0);
    sub_0000000142C8D510(&pArg1->n1E8);
    sub_0000000142C8D470(&pArg1->n208);
    sub_0000000142C8D380(&pArg1->n228);
    sub_0000000142C8D3D0(&pArg1->n248);
    return pArg1;
}
