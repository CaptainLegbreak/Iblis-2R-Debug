// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452A5BA0)(void*, void*, void*, void*);
struct Buffer;
struct Object_1452A5BA0;
struct Object_1452A5BA0_1;
struct Object_1452A5BA0_2;
struct Object_1452A5BA0_3;
struct Object_1452A5BA0_4;
struct Object_1452A5BA0_5;
struct Object_1452A5BA0_5
{
    char _unk0x00[0x28];
};
struct Object_1452A5BA0_4
{
    void* _unk0x00[6];
};
struct Object_1452A5BA0_3
{
    char _unk0x00[0x18];
    Fn_1452A5BA0 p18;                       // 0x18
};
struct Object_1452A5BA0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_1452A5BA0_1
{
    char _unk0x00[0x28];
};
struct Object_1452A5BA0
{
    char _unk0x00[0x28];
    Object_1452A5BA0_2* p28;                // 0x28
    Object_1452A5BA0_3** p30;               // 0x30
    char _unk0x38[0xA8];
    unsigned char nE0;                      // 0xE0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000145147630(void*);   // 0x0000000145147630
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void sub_000000014529E710(void*);   // 0x000000014529E710
void* sub_000000014529E8D0(void*, void*);   // 0x000000014529E8D0
void* sub_00000001452A74B0(void*, void*);   // 0x00000001452A74B0
void* sub_00000001452A8BD0(void*, void*, void*);   // 0x00000001452A8BD0

// 0x00000001452A5BA0
void sub_00000001452A5BA0(Object_1452A5BA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014067AF40(&pArg1->nE0))
        sub_000000014038C0B0(&pArg1->nE0);
    Object_1452A5BA0_1 tLocal1 = {};
    sub_000000014529E8D0(&pArg1->nE0, sub_000000014529DC90(&tLocal1));
    sub_000000014529E710(&tLocal1);
    void* pLocal2 = sub_000000014033DC20(pArg1->p28->Slot2());
    void* pLocal3 = sub_000000014033DC20(pArg3);
    void* pLocal4 = sub_000000014033DC20(pArg2);
    Buffer tLocal5;
    sub_000000014376CC50(&tLocal5, (void*)"https://connect.classic.blizzard.com/%s/%s/game_version.pb?version=%s", pLocal4, pLocal3, pLocal2);
    Object_1452A5BA0_3** pLocal6 = pArg1->p30;
    Fn_1452A5BA0 pLocal7 = (*pArg1->p30)->p18;
    Object_1452A5BA0_4 tLocal8;
    Object_1452A5BA0_4* pLocal9 = &tLocal8;
    Object_1452A5BA0_5 tLocal10;
    sub_00000001452A74B0(&tLocal10, sub_00000001452A8BD0(pLocal9, pArg4, pArg1));
    pLocal7(pLocal6, &tLocal5, &tLocal10, &pArg1->nE0);
    sub_0000000145147630(&tLocal10);
    FreeBuffer(tLocal5);
    sub_0000000140356920(pArg4);
}
