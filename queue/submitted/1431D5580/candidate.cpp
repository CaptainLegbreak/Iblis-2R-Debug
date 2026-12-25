// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143189260;
struct Object_1431B8510_2;
struct Object_1431D5580;
struct Object_1431D5580_1;
struct Object_1431D5580_2;
struct Object_1431D5580
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1AF];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xF];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1431D5580_1
{
    int n00;                            // 0x00
};
struct Object_1431D5580_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148120F80[];   // 0x0000000148120F80
void* sub_0000000141C5F890(void*);   // 0x0000000141C5F890
void* sub_0000000143166620(void*);   // 0x0000000143166620
void* sub_0000000143189260(Object_143189260*);   // 0x0000000143189260
void sub_00000001431B8510(Object_1431B8510_2*, int, int, void*);   // 0x00000001431B8510
void sub_00000001431D7830(void*);   // 0x00000001431D7830
void sub_00000001431D7AC0(void*);   // 0x00000001431D7AC0

// 0x00000001431D5580
void* sub_00000001431D5580(Object_1431D5580* pArg1)
{
    sub_0000000143189260((Object_143189260*)pArg1);
    pArg1->p00 = g_0000000148120F80;
    sub_00000001431D7AC0(&pArg1->n1C0);
    sub_0000000141C5F890(&pArg1->n1D8);
    sub_00000001431D7830(&pArg1->n1E8);
    int pLocal2;
    sub_00000001431B8510((Object_1431B8510_2*)pArg1, ((Object_1431D5580_1*)sub_0000000143166620(&pLocal2))->n00, 28, &((Object_1431D5580_2*)(&pArg1->n10))->n00);
    return pArg1;
}
