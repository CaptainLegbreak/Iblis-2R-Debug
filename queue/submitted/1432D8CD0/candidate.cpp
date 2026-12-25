// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D8CD0;
struct Object_1432D8CD0
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                  // 0xB0
};

extern char g_0000000148198248[];   // 0x0000000148198248
void sub_00000001432D8B10(void*);   // 0x00000001432D8B10
void sub_00000001432D8C60(void*);   // 0x00000001432D8C60

// 0x00000001432D8CD0
void* sub_00000001432D8CD0(Object_1432D8CD0* pArg1)
{
    sub_00000001432D8C60(pArg1);
    pArg1->p00 = g_0000000148198248;
    sub_00000001432D8B10(&pArg1->nB0);
    return pArg1;
}
