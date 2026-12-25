// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145333CF0;
struct Object_145333CF0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

int sub_0000000145333700();   // 0x0000000145333700
bool sub_00000001453355B0(void*, void*, int);   // 0x00000001453355B0
bool sub_00000001453355F0(void**, void*, int*);   // 0x00000001453355F0
unsigned char sub_00000001453356B0(unsigned char*, void*);   // 0x00000001453356B0
void sub_00000001453357A0();   // 0x00000001453357A0

// 0x0000000145333CF0
bool sub_0000000145333CF0(Object_145333CF0* pArg1, int nArg2)
{
    pArg1->n00 = 0xBEEF;
    pArg1->n02 = 1;
    pArg1->p08 = 0;
    pArg1->n04 = sub_0000000145333700();
    pArg1->p18 = (void*)sub_00000001453355F0;
    pArg1->p10 = (void*)sub_00000001453355B0;
    pArg1->p20 = (void*)sub_00000001453356B0;
    pArg1->p28 = (void*)sub_00000001453357A0;
    pArg1->n30 = nArg2;
    return true;
}
