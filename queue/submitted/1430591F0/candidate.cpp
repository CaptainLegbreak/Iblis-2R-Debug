// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99D20;
struct Object_1430591F0;
struct Object_1430591F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x43];
    unsigned char nFC;                      // 0xFC
    char _unk0xFD[0x13];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                     // 0x114
    char _unk0x115[0xA];
    unsigned char n11F;                     // 0x11F
    int n120;                               // 0x120
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C99C00(void*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99DE0(void*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(void*);   // 0x0000000142C99F50
void* sub_0000000143058180(void*);   // 0x0000000143058180
void* sub_0000000143058800(void*);   // 0x0000000143058800
void* sub_0000000143058860(void*);   // 0x0000000143058860
void* sub_00000001430588C0(void*);   // 0x00000001430588C0
void* sub_0000000143058920(void*);   // 0x0000000143058920
void sub_00000001430680F0(void*, void*);   // 0x00000001430680F0
void sub_00000001430689F0(void*, void*);   // 0x00000001430689F0
void sub_0000000143068A30(void*, void*);   // 0x0000000143068A30
void sub_0000000143068A70(void*, void*);   // 0x0000000143068A70
void sub_0000000143068AB0(void*, void*);   // 0x0000000143068AB0

// 0x00000001430591F0
void* sub_00000001430591F0(Object_1430591F0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    pArg1->n18 = 0;
    sub_0000000143058800(&pArg1->n20);
    sub_0000000143058860(&pArg1->n40);
    sub_0000000143058920(&pArg1->n60);
    sub_00000001430588C0(&pArg1->n80);
    sub_0000000143058180(&pArg1->nA0);
    sub_0000000142C99C00(&pArg1->nB8);
    sub_0000000142C99DE0(&pArg1->nFC);
    sub_0000000142C99D20((Object_142C99D20*)(&pArg1->n110));
    sub_0000000142C99F50(&pArg1->n114);
    pArg1->n11F = 3;
    pArg1->n120 = 0;
    int nLocal2 = 4;
    void* pLocal3 = &pArg1->n20;
    sub_00000001430689F0(pLocal3, (void*)4);
    void* pLocal4 = &pArg1->n40;
    sub_0000000143068A30(pLocal4, (void*)4);
    void* pLocal5 = &pArg1->n60;
    sub_0000000143068AB0(pLocal5, (void*)4);
    void* pLocal6 = &pArg1->n80;
    sub_0000000143068A70(pLocal6, (void*)4);
    void* pLocal7 = &pArg1->nA0;
    sub_00000001430680F0(pLocal7, (void*)4);
    return pArg1;
}
