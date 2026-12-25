// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145209170;
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { struct AuthSessionResponse; } } } }
struct Object_145209170
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x11F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0xEF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xB7];
    unsigned char n368;                     // 0x368
    unsigned char n369;                     // 0x369
    char _unk0x36A[0x2];
    int n36C;                               // 0x36C
    void* p370;                             // 0x370
    void* p378;                             // 0x378
    unsigned char n380;                     // 0x380
};
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { 
struct AuthSessionResponse
{
    AuthSessionResponse();   // 0x00000001453E85C0
};
}}}}

extern char g_00000001493A9690[];   // 0x00000001493A9690
extern char g_00000001493A9718[];   // 0x00000001493A9718
void* sub_0000000143E1ACE0(void*);   // 0x0000000143E1ACE0
void* sub_0000000145211230(void*);   // 0x0000000145211230
void* sub_00000001452112F0(void*);   // 0x00000001452112F0
void* sub_0000000145211A10(void*);   // 0x0000000145211A10
void* sub_0000000145211C20(void*);   // 0x0000000145211C20
void* sub_0000000145211DA0(void*);   // 0x0000000145211DA0
void sub_00000001454FC520(void*, void*);   // 0x00000001454FC520

// 0x0000000145209170
void* sub_0000000145209170(Object_145209170* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000143E1ACE0(pArg1);
    void* pLocal1 = &pArg1->p08;
    sub_00000001454FC520(pLocal1, pArg2);
    pArg1->p00 = g_00000001493A9690;
    pArg1->p08 = g_00000001493A9718;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    pArg1->p38 = pArg6;
    pArg1->p40 = pArg7;
    sub_0000000145211C20(&pArg1->n48);
    sub_00000001452112F0(&pArg1->n80);
    sub_0000000145211A10(&pArg1->nA0);
    sub_0000000145211DA0(&pArg1->n1C0);
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&pArg1->n2B0))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
    pArg1->n368 = 0;
    pArg1->n369 = 0;
    pArg1->n36C = 0;
    pArg1->p370 = pArg8;
    pArg1->p378 = nullptr;
    sub_0000000145211230(&pArg1->n380);
    return pArg1;
}
