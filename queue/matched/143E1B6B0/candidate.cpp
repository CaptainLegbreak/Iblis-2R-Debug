// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E18970;
struct Object_143E1B6B0;
struct Object_143E1B6B0_1;
namespace classic { namespace protocol { namespace external { namespace v1 { namespace http_proxy { enum Method : int; } } } } }
namespace classic { namespace protocol { namespace external { namespace v1 { namespace http_proxy { struct PerformRequest; } } } } }
struct sub_0000000143CA1600_Record;
struct Object_143E1B6B0_1
{
    char _unk0x00[0x28];
};
struct Object_143E1B6B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
namespace classic { namespace protocol { namespace external { namespace v1 { namespace http_proxy { 
struct PerformRequest
{
    void set_field1(classic::protocol::external::v1::http_proxy::Method);   // 0x0000000143E1F330
    void* _unk0x00[14];
};
}}}}}
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x55BC70];
    Object_143E18970* p55BC70;              // 0x55BC70
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143E18970(Object_143E18970*, void*, void*);   // 0x0000000143E18970
void* sub_0000000143E19F70(void*);   // 0x0000000143E19F70
void* sub_0000000143E1A130(void*, void*);   // 0x0000000143E1A130
void sub_0000000143E1AD60(void*);   // 0x0000000143E1AD60
void sub_0000000143E1AFE0(void*);   // 0x0000000143E1AFE0
void* sub_0000000143E1DC60(void*);   // 0x0000000143E1DC60
void* sub_0000000143E1E0E0(void*);   // 0x0000000143E1E0E0
void* sub_0000000143E1E4A0(void*);   // 0x0000000143E1E4A0
void* sub_0000000143E1F050(void*, void*);   // 0x0000000143E1F050
void* sub_0000000143E1F280(void*, void*);   // 0x0000000143E1F280
void sub_0000000143E1F3A0(void*, int);   // 0x0000000143E1F3A0
void* sub_0000000143E1F3E0(void*, void*);   // 0x0000000143E1F3E0
void* sub_0000000143E1F490(void*, void*);   // 0x0000000143E1F490
void* sub_00000001454D0050(void*);   // 0x00000001454D0050
void sub_00000001454D00B0(void*);   // 0x00000001454D00B0

// 0x0000000143E1B6B0
void sub_0000000143E1B6B0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7)
{
    classic::protocol::external::v1::http_proxy::PerformRequest tLocal1;
    sub_00000001454D0050(&tLocal1);
    switch (nArg2)
    {
    case 0:
        (&tLocal1)->set_field1((classic::protocol::external::v1::http_proxy::Method)1);
        break;
    case 1:
        (&tLocal1)->set_field1((classic::protocol::external::v1::http_proxy::Method)2);
        break;
    case 2:
        (&tLocal1)->set_field1((classic::protocol::external::v1::http_proxy::Method)3);
    }
    sub_0000000143E1F3E0(&tLocal1, pArg3);
    void* pLocal2 = pArg4;
    Object_143E1B6B0* pLocal3 = (Object_143E1B6B0*)sub_0000000143E1E0E0(pLocal2);
    for (Object_143E1B6B0* pLocal4 = (Object_143E1B6B0*)sub_0000000143E1E4A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E1B6B0* pLocal5 = pLocal3;
        void* pLocal6 = sub_0000000143E1DC60(&tLocal1);
        sub_0000000143E1F280(pLocal6, &pLocal5->n00);
        sub_0000000143E1F490(pLocal6, &pLocal5->n28);
    }
    sub_0000000143E1F050(&tLocal1, pArg5);
    sub_0000000143E1F3A0(&tLocal1, nArg6);
    Object_143E18970* pLocal7 = sub_0000000143CA1600()->p55BC70;
    Object_143E1B6B0_1 tLocal8;
    void* pLocal9 = sub_0000000143E1A130(&tLocal8, sub_0000000143E19F70(pArg7));
    sub_0000000143E18970(pLocal7, &tLocal1, pLocal9);
    sub_0000000143E1AD60(&tLocal8);
    sub_00000001454D00B0(&tLocal1);
    sub_0000000143E1AFE0(pArg7);
}
