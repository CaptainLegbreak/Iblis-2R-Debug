// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D5FE0;
struct Object_1451D5FE0_1;
struct Object_1451D5FE0_2;
struct Object_1451D5FE0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451D5FE0_1
{
    void* _unk0x00[16];
};
struct Object_1451D5FE0
{
    char _unk0x00[0x80];
    Object_1451D5FE0_2* p80;                // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001451D67E0(void*, void*);   // 0x00000001451D67E0
void sub_00000001451D6890(void*, void*);   // 0x00000001451D6890
void* sub_00000001451D6C40(void*, void*);   // 0x00000001451D6C40
void* sub_00000001451D6E20(void*, void*);   // 0x00000001451D6E20
void* sub_0000000145A195D0(void*);   // 0x0000000145A195D0
void sub_0000000145A19620(void*);   // 0x0000000145A19620

// 0x00000001451D5FE0
void sub_00000001451D5FE0(Object_1451D5FE0* pArg1, void* pArg2)
{
    if (pArg1->nD8)
        return;
    pArg1->nD8 = 1;
    Object_1451D5FE0_1 tLocal1;
    sub_0000000145A195D0(&tLocal1);
    Buffer tLocal2;
    sub_00000001451D6E20(&tLocal1, sub_0000000140583090(&tLocal2, (void*)"rpc-websocket ", &pArg1->n88));
    FreeBuffer(tLocal2);
    sub_00000001451D6C40(&tLocal1, &pArg1->nE0);
    sub_00000001451D6890(&tLocal1, (void*)(unsigned long long)(unsigned int)(sub_0000000145039C00() - pArg1->n108));
    sub_00000001451D67E0(&tLocal1, pArg2);
    pArg1->p80->Slot2(&tLocal1);
    sub_0000000145A19620(&tLocal1);
}
