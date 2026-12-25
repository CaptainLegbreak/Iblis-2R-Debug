// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458058E0;
struct Object_1458058E0_1;
struct Object_1458058E0_1
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1458058E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

extern char g_00000001494B15E8[];   // 0x00000001494B15E8
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
void* sub_00000001457BD3F0(void*, void*);   // 0x00000001457BD3F0
void* sub_00000001457F4F50(void*, void*);   // 0x00000001457F4F50
void* sub_0000000145805D90(void*, void*, void*, unsigned char*);   // 0x0000000145805D90
void* sub_0000000145805FF0(void*);   // 0x0000000145805FF0

// 0x00000001458058E0
void* sub_00000001458058E0(Object_1458058E0* pArg1, Object_1458058E0_1* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000145805FF0(pArg1);
    pArg1->p00 = g_00000001494B15E8;
    sub_0000000145805D90(&pArg1->n08, pArg3, pArg4, (unsigned char*)pArg2);
    sub_00000001457F4F50(&pArg1->n30, pArg3);
    void* pLocal1 = &pArg1->n58;
    sub_00000001457BD3F0(pLocal1, pArg5);
    void* pLocal2 = &pArg1->n68;
    sub_000000014577E140(pLocal2, &pArg2->n218);
    return pArg1;
}
