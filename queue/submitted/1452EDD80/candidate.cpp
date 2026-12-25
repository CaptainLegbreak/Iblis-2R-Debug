// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EDD80;
struct Object_1452EDD80_1;
struct Object_1452EDD80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1452EDD80
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    Object_1452EDD80_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
};

extern char g_00000001493C78F8[];   // 0x00000001493C78F8
extern char g_000000014B89BFD8[];   // 0x000000014B89BFD8
extern char g_000000014B89BFE0[];   // 0x000000014B89BFE0
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_00000001403AAFC0(void*);   // 0x00000001403AAFC0
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
int sub_0000000141387E10(void*);   // 0x0000000141387E10
float sub_00000001452EFDB0(void*, void*);   // 0x00000001452EFDB0
void sub_00000001452F1780(void*);   // 0x00000001452F1780
void* sub_00000001452F1EB0(void*);   // 0x00000001452F1EB0
void sub_000000014562B320(void*);   // 0x000000014562B320

// 0x00000001452EDD80
void sub_00000001452EDD80(Object_1452EDD80* pArg1)
{
    pArg1->p00 = g_00000001493C78F8;
    int nLocal1 = sub_0000000141387E10(g_000000014B89BFE0);
    if (nLocal1 == 0)
    {
        pArg1->p20->Slot4(pArg1->p50);
        void* pLocal2 = sub_00000001452F1EB0(g_000000014B89BFD8);
        sub_00000001452EFDB0(pLocal2, nullptr);
    }
    sub_00000001452F1780(&pArg1->n88);
    sub_00000001403AAFC0(&pArg1->n80);
    sub_000000014033AB80(&pArg1->n78);
    sub_0000000140335530(&pArg1->n60);
    sub_000000014033AB80(&pArg1->n58);
    sub_00000001404461E0(&pArg1->n28);
    sub_000000014562B320(pArg1);
}
