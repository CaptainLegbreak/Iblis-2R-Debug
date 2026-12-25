// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_144E80130)(void*, int, int, int, void*, void*);
struct Object_144E80130;
struct Object_144E80130_1;
struct Object_144E80130_2;
namespace bgs { namespace protocol { namespace authentication { namespace v1 { struct LogonResult; } } } }
struct Object_144E80130_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_144E80130_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
};
struct Object_144E80130
{
    char _unk0x00[0x28];
    Fn_144E80130 p28;                       // 0x28
};
namespace bgs { namespace protocol { namespace authentication { namespace v1 { 
struct LogonResult
{
    LogonResult();   // 0x0000000144C77A10
    char _unk0x00[0x80];
};
}}}}

void sub_0000000144A72DB0(void*, void*);   // 0x0000000144A72DB0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144C77A80(void*);   // 0x0000000144C77A80

// 0x0000000144E80130
void sub_0000000144E80130(Object_144E80130_2* pArg1, Object_144E80130_1* pArg2)
{
    bgs::protocol::authentication::v1::LogonResult tLocal1;
    Object_144E80130** pLocal2 = (Object_144E80130**)sub_0000000144B0C690();
    Fn_144E80130 pLocal3 = (*pLocal2)->p28;
    void* pLocal4 = pArg2->p18;
    int nLocal5 = pArg2->n00;
    int nLocal6 = pArg1->n0C;
    int nLocal7 = pArg1->n08;
    if (pLocal3(pLocal2, nLocal7, nLocal6, nLocal5, pLocal4, &tLocal1))
    {
        void* pLocal8 = &pArg1->n10;
        sub_0000000144A72DB0(pLocal8, &tLocal1);
    }
    sub_0000000144C77A80(&tLocal1);
}
