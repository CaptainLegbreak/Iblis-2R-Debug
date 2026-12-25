// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14517BF50;
struct Object_1452FB6F0;
struct Object_145305190;
struct Object_145305190_1;
struct Object_145305190_2;
struct Object_145305190_3;
struct Object_145305190_4;
struct Object_145305190_4
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_145305190_3
{
    char _unk0x00[0x40];
};
struct Object_145305190_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};
struct Object_145305190_1
{
    Object_145305190* p00;                  // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
};
struct Object_145305190
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
float sub_0000000145157E50(void*);   // 0x0000000145157E50
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
void* sub_00000001452FB6F0(Object_1452FB6F0*, void*);   // 0x00000001452FB6F0

// 0x0000000145305190
void sub_0000000145305190(Object_145305190_1** pArg1, void* pArg2)
{
    if (!*(unsigned char*)sub_000000014511DF30(&(*pArg1)->p00->n38))
        return;
    if ((*pArg1)->pC8 && sub_000000014033EFC0(pArg2) == (void*)8 && *(void**)sub_0000000140362620(pArg2) == (*pArg1)->pC8)
    {
        (*pArg1)->nD0 = 0;
        (*pArg1)->pC8 = nullptr;
        return;
    }
    void* pLocal1 = &(*pArg1)->n80;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal3;
            sub_0000000145127D70(&tLocal3, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 487);
            void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"WebSocket pong didnt match expected for ");
            Object_145305190_2* pLocal5 = (Object_145305190_2*)(&tLocal2)->operator->();
            Object_145305190_3 tLocal6;
            void* pLocal7 = pLocal5->Slot4(&tLocal6);
            void* pLocal8 = sub_00000001403BD1A0(sub_000000014524FC10(pLocal4, pLocal7), (void*)" [");
            Object_1452FB6F0* pLocal9 = (Object_1452FB6F0*)sub_00000001451AA4F0(&(*pArg1)->nA0);
            Buffer tLocal10;
            void* pLocal11 = sub_00000001452FB6F0(pLocal9, &tLocal10);
            sub_00000001403BD1A0(sub_00000001403BD140(pLocal8, pLocal11), (void*)"]");
            FreeBuffer(tLocal10);
            sub_0000000145157E50(&tLocal6);
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
        if ((*pArg1)->nD0 == 1)
        {
            Object_145305190_4* pLocal12 = (Object_145305190_4*)(&tLocal2)->operator->();
            pLocal12->Slot1();
        }
    }
    sub_000000014517B5E0(&tLocal2);
}
