// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52A90;
namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct Field; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldKey; } } } }
struct sub_000000014B896B58_Static;
struct Object_144A52A90
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct Field
{
    bgs::protocol::presence::v1::FieldKey* mutable_key();   // 0x0000000143CA0C30
    bgs::protocol::Variant* mutable_value();   // 0x0000000143CA0CC0
    char _unk0x00[0x28];
};
}}}}
struct sub_000000014B896B58_Static
{
    sub_000000014B896B58_Static(int);   // 0x0000000144A58DA0
    ~sub_000000014B896B58_Static();   // 0x0000000144BC1930
    void* _unk0x00[6];
};

void* sub_0000000143DCDDB0(void*, void*);   // 0x0000000143DCDDB0
void sub_0000000144A577C0(void*, void*, void*);   // 0x0000000144A577C0
void sub_0000000144BC1CF0(void*, void*);   // 0x0000000144BC1CF0
void* sub_0000000144BC2690(void*);   // 0x0000000144BC2690
void sub_0000000144BC26E0(void*);   // 0x0000000144BC26E0

// 0x0000000144A52A90
void sub_0000000144A52A90(Object_144A52A90* pArg1, void* pArg2, void* pArg3)
{
    static sub_000000014B896B58_Static s_t14B896B58(1000);
    bgs::protocol::presence::v1::Field tLocal1;
    sub_0000000144BC2690(&tLocal1);
    bgs::protocol::presence::v1::FieldKey* pLocal2 = (&tLocal1)->mutable_key();
    sub_0000000144BC1CF0(pLocal2, &s_t14B896B58);
    bgs::protocol::Variant* pLocal3 = (&tLocal1)->mutable_value();
    sub_0000000143DCDDB0(pLocal3, pArg3);
    void* pLocal4 = &pArg1->n50;
    sub_0000000144A577C0(pLocal4, pArg2, &tLocal1);
    sub_0000000144BC26E0(&tLocal1);
}
