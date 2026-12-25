// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D5670;
struct Object_1451D5670_1;
struct Object_1451D5670_2;
struct Object_1451D5670_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451D5670_1
{
    void* _unk0x00[14];
};
struct Object_1451D5670
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x5F];
    Object_1451D5670_2* p80;                // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x50];
    unsigned char nD9;                      // 0xD9
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001451D6B90(void*, void*);   // 0x00000001451D6B90
void sub_00000001451D6CF0(void*, int);   // 0x00000001451D6CF0
void* sub_00000001451D6D70(void*, void*);   // 0x00000001451D6D70
void* sub_0000000145A17450(void*);   // 0x0000000145A17450
void sub_0000000145A174A0(void*);   // 0x0000000145A174A0

// 0x00000001451D5670
int sub_00000001451D5670(Object_1451D5670* pArg1)
{
    pArg1->nD9 = 1;
    Object_1451D5670_1 tLocal1;
    sub_0000000145A17450(&tLocal1);
    Buffer tLocal2;
    sub_00000001451D6D70(&tLocal1, sub_0000000140583090(&tLocal2, (void*)"rpc-websocket ", &pArg1->n88));
    FreeBuffer(tLocal2);
    sub_00000001451D6B90(&tLocal1, &pArg1->nE0);
    sub_00000001451D6CF0(&tLocal1, sub_0000000145039C00() - pArg1->n108);
    pArg1->p80->Slot2(&tLocal1);
    if (sub_000000014067AF40(&pArg1->n20))
        sub_000000014038C0B0(&pArg1->n20);
    int nLocal3 = 0;
    sub_0000000145A174A0(&tLocal1);
    return nLocal3;
}
