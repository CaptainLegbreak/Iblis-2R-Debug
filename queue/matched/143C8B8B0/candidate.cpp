// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8B8B0;
struct Object_143C8B8B0_1;
struct Object_143CA0E30;
struct Object_143DA9A80;
namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct Field; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldKey; } } } }
struct Object_143C8B8B0_1
{
    char _unk0x00[0x28];
};
struct Object_143C8B8B0
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct Field
{
    bgs::protocol::presence::v1::FieldKey* mutable_key();   // 0x0000000143CA0C30
    bgs::protocol::Variant* mutable_value();   // 0x0000000143CA0CC0
    char _unk0x00[0x28];
};
}}}}

extern int g_000000014902D480;   // 0x000000014902D480
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void* sub_0000000143C98830(void*);   // 0x0000000143C98830
void sub_0000000143CA0E30(Object_143CA0E30*, unsigned char);   // 0x0000000143CA0E30
void sub_0000000143CA0E70(void*, int);   // 0x0000000143CA0E70
void sub_0000000143CA0EB0(void*, int);   // 0x0000000143CA0EB0
void sub_0000000143CA13A0(void*, int);   // 0x0000000143CA13A0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144830120(void*, void*, void*, void*);   // 0x0000000144830120
bool sub_000000014483C9A0(void*, void*);   // 0x000000014483C9A0
void* sub_0000000144BC2690(void*);   // 0x0000000144BC2690
void sub_0000000144BC26E0(void*);   // 0x0000000144BC26E0

// 0x0000000143C8B8B0
void sub_0000000143C8B8B0(Object_143C8B8B0* pArg1, unsigned char nArg2)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        void* pLocal1 = sub_0000000143C940E0(pArg1->p2878);
        if (sub_000000014483C9A0(pLocal1, sub_0000000143C891A0(&pArg1->n2880)))
        {
            bgs::protocol::presence::v1::Field tLocal2;
            sub_0000000144BC2690(&tLocal2);
            bgs::protocol::presence::v1::FieldKey* pLocal3 = (&tLocal2)->mutable_key();
            if (pLocal3)
            {
                sub_0000000143CA13A0(pLocal3, g_000000014902D480);
                sub_0000000143CA0EB0(pLocal3, 2);
                sub_0000000143CA0E70(pLocal3, 10);
            }
            if ((&tLocal2)->mutable_value())
            {
                bgs::protocol::Variant* pLocal4 = (&tLocal2)->mutable_value();
                sub_0000000143CA0E30((Object_143CA0E30*)pLocal4, nArg2);
            }
            Object_143C8B8B0_1 tLocal5;
            void* pLocal6 = sub_0000000143C98830(&tLocal5);
            void* pLocal7 = sub_0000000143C891A0(&pArg1->n2880);
            sub_0000000144830120(pLocal1, pLocal7, &tLocal2, pLocal6);
            sub_0000000140C8B890(&tLocal5);
            sub_0000000144BC26E0(&tLocal2);
        }
    }
}
