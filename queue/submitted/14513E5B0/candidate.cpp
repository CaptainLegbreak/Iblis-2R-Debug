// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14513E5B0;
struct Object_14513E5B0_1;
struct Object_14513E5B0_2;
struct Object_14513E5B0_2
{
    char _unk0x00[0x20];
};
struct Object_14513E5B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14513E5B0
{
    void* p00;                              // 0x00
    Object_14513E5B0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    char _unk0x88[0x8];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_0000000149390F00[];   // 0x0000000149390F00
extern void* g_000000014B89BD78;   // 0x000000014B89BD78
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143665210();   // 0x0000000143665210
int sub_0000000143671C20(void*);   // 0x0000000143671C20
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void sub_00000001450C9FD0(void*);   // 0x00000001450C9FD0
void sub_00000001450CB060(void*);   // 0x00000001450CB060
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014512CF70(void*);   // 0x000000014512CF70
void* sub_0000000145146D10(void*);   // 0x0000000145146D10
void sub_00000001451477F0(void*);   // 0x00000001451477F0
void sub_0000000145147810(void*);   // 0x0000000145147810
void sub_00000001451479F0(void*);   // 0x00000001451479F0
void sub_000000014514C6F0(void*);   // 0x000000014514C6F0
void sub_000000014514E740(void*, void*);   // 0x000000014514E740

// 0x000000014513E5B0
void sub_000000014513E5B0(Object_14513E5B0* pArg1)
{
    pArg1->p00 = g_0000000149390F00;
    g_000000014B89BD78 = nullptr;
    if (sub_0000000145127720() && sub_0000000145127B20(&pArg1->n10) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, &pArg1->n10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 179);
        sub_0000000145039AC0(&tLocal1.n68, (void*)"Destroy");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    pArg1->p08->Slot4(pArg1->p80);
    Object_14513E5B0_2 tLocal2;
    sub_0000000145146D10(&tLocal2);
    sub_000000014514E740(&tLocal2, &pArg1->n90);
    sub_000000014514C6F0(&tLocal2);
    sub_0000000143671C20(pArg1->p78);
    sub_0000000143665210();
    sub_00000001451477F0(&tLocal2);
    sub_0000000145147810(&pArg1->nB0);
    sub_00000001451477F0(&pArg1->n90);
    sub_00000001450CB060(&pArg1->n68);
    sub_00000001450C9FD0(&pArg1->n58);
    sub_00000001450C9FD0(&pArg1->n48);
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_000000014512CF70(&pArg1->n10);
    sub_00000001451479F0(pArg1);
}
