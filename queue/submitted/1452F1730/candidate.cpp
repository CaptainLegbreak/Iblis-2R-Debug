// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452F1730;
struct Object_1452F1730
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

extern char g_00000001493C7910[];   // 0x00000001493C7910
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60

// 0x00000001452F1730
void sub_00000001452F1730(Object_1452F1730* pArg1)
{
    pArg1->p00 = g_00000001493C7910;
    sub_00000001459EEF60(&pArg1->n30);
    sub_00000001459EEF60(&pArg1->n10);
}
