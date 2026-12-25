// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F7480;
struct Object_1431F0D00;
struct Object_1431F0D00
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    char _unk0x50[0x9];
    unsigned char n59;                  // 0x59
};

extern char g_0000000148174168[];   // 0x0000000148174168
void sub_00000001403BEBB0(void*);   // 0x00000001403BEBB0
void* sub_00000001431F7480(Object_1431F7480*, void*, void*);   // 0x00000001431F7480

// 0x00000001431F0D00
void* sub_00000001431F0D00(Object_1431F0D00* pArg1)
{
    sub_00000001403BEBB0(pArg1);
    pArg1->p00 = g_0000000148174168;
    pArg1->p38 = 0;
    pArg1->n40 = 0;
    pArg1->p48 = 0;
    pArg1->n59 = 0;
    sub_00000001431F7480((Object_1431F7480*)pArg1, 0, (void*)4096);
    return pArg1;
}
