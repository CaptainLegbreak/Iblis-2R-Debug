// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452040C0;
struct Object_1452040C0
{
    void* _unk0x00[2];
};

void sub_0000000145204500(void*, void*, void*);   // 0x0000000145204500
void* sub_0000000145204620(void*, void*);   // 0x0000000145204620
void sub_0000000145205140(void*);   // 0x0000000145205140
void sub_00000001452051C0(void*);   // 0x00000001452051C0

// 0x00000001452040C0
void* sub_00000001452040C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1452040C0 tLocal1;
    sub_0000000145204500(pArg2, sub_0000000145204620(&tLocal1, pArg3), 0);
    sub_0000000145205140(&tLocal1);
    sub_00000001452051C0(pArg3);
    return pArg2;
}
