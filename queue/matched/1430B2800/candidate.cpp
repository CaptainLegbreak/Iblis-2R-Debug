// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430B2800;
struct Object_1430B2800_1;
struct Object_1430B2800_2;
struct Object_1430B2800
{
    Object_1430B2800_1* p00;            // 0x00
    Object_1430B2800_2* p08;            // 0x08
};
struct Object_1430B2800_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_1430B2800_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149A86128[];   // 0x0000000149A86128
void sub_00000001430AFCA0(void*, void*, void*, void*, void*);   // 0x00000001430AFCA0

// 0x00000001430B2800
void sub_00000001430B2800(Object_1430B2800* pArg1, ...)
{
    sub_00000001430AFCA0(g_0000000149A86128, (void*)"Task is trying to consume a resource that no one is providing!", &pArg1->p00->n238, &pArg1->p08->n01, &pArg1->p08->n10);
}
