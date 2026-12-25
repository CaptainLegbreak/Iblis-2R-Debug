// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14529FB80;
struct Object_14529FB80_1;
struct Object_14529FB80_2;
struct Object_14529FB80_3;
struct Object_14529FB80_3
{
    void* _unk0x00[3];
};
struct Object_14529FB80_2
{
    void* _unk0x00[6];
};
struct Object_14529FB80_1
{
    void* _unk0x00[5];
};
struct Object_14529FB80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
void sub_00000001452967F0(void*, void*, void*, unsigned char, void*);   // 0x00000001452967F0
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0
void sub_00000001452A1430(void*, void*, void*);   // 0x00000001452A1430
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void sub_0000000145A42340(void*);   // 0x0000000145A42340

// 0x000000014529FB80
void sub_000000014529FB80(Object_14529FB80* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        void* pLocal1 = pArg1->p00;
        Object_14529FB80_1 tLocal2;
        Object_14529FB80_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_000000014529DBF0(pLocal3, &pArg1->n60);
        Object_14529FB80_2 tLocal5;
        Object_14529FB80_2* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140600EA0(pLocal6, &pArg1->n30);
        sub_00000001452967F0(pLocal1, &pArg1->n08, pLocal7, 0, pLocal4);
        return;
    }
    void* pLocal8 = &pArg1->n60;
    Object_14529FB80_3 tLocal9;
    sub_0000000145A41B30(&tLocal9, 0);
    sub_00000001452A1430(pLocal8, pArg2, &tLocal9);
    sub_0000000145A42340(&tLocal9);
}
