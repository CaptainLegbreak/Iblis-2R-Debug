// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312CA70;
struct Object_14312CA70_1;
struct Object_14312CA70_2;
struct Object_14312CA70_3;
struct Object_14312CA70_3
{
    void* _unk0x00[2];
};
struct Object_14312CA70_2
{
    void* _unk0x00[2];
};
struct Object_14312CA70_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14312CA70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3A7];
    void* p408;                             // 0x408
    void* p410;                             // 0x410
    void* p418;                             // 0x418
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void sub_0000000142EC05D0(void*, void*);   // 0x0000000142EC05D0
bool sub_0000000143094510(void*);   // 0x0000000143094510
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x000000014312CA70
void sub_000000014312CA70(Object_14312CA70* pArg1, Object_14312CA70_1* pArg2)
{
    if (sub_0000000143094510(&pArg1->n28))
    {
        void* pLocal1 = sub_0000000142CA8E20(&pArg1->n28);
        sub_00000001430E00A0(pLocal1, &pArg2->n348);
        sub_0000000142CA1AA0(&pArg1->n28, nullptr);
    }
    if (sub_0000000143094510(&pArg1->n30))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n30);
        sub_00000001430E00A0(pLocal2, &pArg2->n348);
        sub_0000000142CA1AA0(&pArg1->n30, nullptr);
    }
    void* pLocal3 = &pArg1->n60;
    sub_00000001430C18B0(pLocal3, &pArg2->n348);
    void* pLocal4 = &pArg2->n348;
    sub_0000000142EC05D0(pLocal4, pArg1->p418);
    void* pLocal5 = &pArg2->n348;
    sub_0000000142EC01D0(pLocal5, pArg1->p410);
    void* pLocal6 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal6, pArg1->p408);
    pArg1->p408 = nullptr;
    Object_14312CA70_2 tLocal7;
    sub_0000000142B6DCD0(&tLocal7, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal7);
    sub_0000000142B6E9B0(&tLocal7);
    Object_14312CA70_3 tLocal8;
    sub_0000000142B6DCD0(&tLocal8, nullptr);
    sub_0000000142B6ECA0(&pArg1->n18, &tLocal8);
    sub_0000000142B6E9B0(&tLocal8);
}
