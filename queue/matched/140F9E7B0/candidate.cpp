// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F9E7B0;
struct Object_140F9E7B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};

extern char g_0000000145D98540[];   // 0x0000000145D98540
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160

// 0x0000000140F9E7B0
void* sub_0000000140F9E7B0(Object_140F9E7B0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    sub_00000001403FC160(pArg1, nArg2);
    pArg1->p00 = g_0000000145D98540;
    pArg1->p40 = pArg4;
    void* pLocal1 = &pArg1->n48;
    sub_00000001403BE870(pLocal1, pArg3);
    return pArg1;
}
