// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C94AE0;
struct Object_142C94AE0
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3A7];
    int n3D0;                               // 0x3D0
    char _unk0x3D4[0x4];
    void* p3D8;                             // 0x3D8
    void* p3E0;                             // 0x3E0
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x7];
    unsigned char n3F0;                     // 0x3F0
    char _unk0x3F1[0xF];
    void* p400;                             // 0x400
    unsigned char n408;                     // 0x408
};

extern char g_00000001479BD440[];   // 0x00000001479BD440
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C94AE0
void* sub_0000000142C94AE0(Object_142C94AE0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD440;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->f14 = 0.0f;
    pArg1->n20 = 1;
    sub_0000000142C98010(&pArg1->n28);
    pArg1->n3D0 = 0;
    pArg1->p3D8 = nullptr;
    pArg1->p3E0 = nullptr;
    void* pLocal1 = &pArg1->n3E8;
    sub_0000000142C86F30(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n3F0;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    pArg1->p400 = nullptr;
    pArg1->n408 = 0;
    return pArg1;
}
