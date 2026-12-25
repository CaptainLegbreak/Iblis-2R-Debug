// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452EED40;
struct Object_1452EEE50;
struct Object_1452EEE50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493C7AC0[];   // 0x00000001493C7AC0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001452EED40(Object_1452EED40*, void*);   // 0x00000001452EED40
void* sub_00000001452F04A0(void*);   // 0x00000001452F04A0

// 0x00000001452EEE50
void* sub_00000001452EEE50(Object_1452EEE50* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493C7AC0;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n10);
    void* pLocal2 = sub_00000001452F04A0(pArg2);
    sub_00000001452EED40((Object_1452EED40*)pLocal1, pLocal2);
    return pArg1;
}
