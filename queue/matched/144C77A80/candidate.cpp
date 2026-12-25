// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { namespace authentication { namespace v1 { struct LogonResult; } } } }
namespace bgs { namespace protocol { namespace authentication { namespace v1 { 
struct LogonResult
{
    void SharedDtor();   // 0x0000000144C794F0
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
};
}}}}

extern char g_000000014913ADA0[];   // 0x000000014913ADA0
void sub_0000000143BFD690(void*);   // 0x0000000143BFD690
void sub_0000000144C82120(void*);   // 0x0000000144C82120
void sub_00000001456D60F0(void*);   // 0x00000001456D60F0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144C77A80
void sub_0000000144C77A80(bgs::protocol::authentication::v1::LogonResult* pArg1)
{
    pArg1->p00 = g_000000014913ADA0;
    pArg1->SharedDtor();
    sub_0000000143BFD690(&pArg1->n48);
    sub_0000000144C82120(&pArg1->n20);
    sub_00000001456DAEA0(&pArg1->n08);
    sub_00000001456D60F0(pArg1);
}
