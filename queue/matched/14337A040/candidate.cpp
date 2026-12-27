// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337A040;
struct Object_14337A040
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    void* p58;                          // 0x58
};

extern char g_00000001481AA120[];   // 0x00000001481AA120
extern char g_00000001481AA318[];   // 0x00000001481AA318
void sub_000000014337C650(void*);   // 0x000000014337C650
void sub_000000014337C8D0(void*, void*);   // 0x000000014337C8D0

// 0x000000014337A040
void* sub_000000014337A040(Object_14337A040* pArg1, void* device)
{
    sub_000000014337C8D0(pArg1, device);
    pArg1->p00 = g_00000001481AA120;
    pArg1->p20 = g_00000001481AA318;
    pArg1->p28 = device;
    pArg1->p30 = 0;
    sub_000000014337C650(&pArg1->n38);
    pArg1->n50 = 0;
    pArg1->p58 = 0;
    return pArg1;
}
