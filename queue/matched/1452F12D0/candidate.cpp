// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F12D0;
struct Object_1452F12D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_00000001493C7948[];   // 0x00000001493C7948
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_00000001452F1040(void*);   // 0x00000001452F1040
void* sub_00000001452F1220(void*);   // 0x00000001452F1220
void* sub_00000001452F1270(void*);   // 0x00000001452F1270
int sub_00000001453331E0(void*);   // 0x00000001453331E0

// 0x00000001452F12D0
void* sub_00000001452F12D0(Object_1452F12D0* pArg1)
{
    sub_00000001452F1270(pArg1);
    pArg1->p00 = g_00000001493C7948;
    sub_000000014033A4F0(&pArg1->n08);
    sub_00000001452F1040(&pArg1->n10);
    sub_00000001452F1220(&pArg1->n38);
    int nLocal1 = sub_00000001453331E0(pArg1);
    if (nLocal1 != 0)
    {
        if (0)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\warden3_impl.cpp", 57);
            sub_0000000144FEBC80();
        }
    }
    return pArg1;
}
