// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ChangedInputMethod; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ChangedInputMethod_InputMethodUsage; } } } }
struct Object_143E34FC0;
struct Object_143E34FC0_1;
struct Object_143E34FC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143E34FC0
{
    void* _unk0x00[2];
};
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct ChangedInputMethod
{
    Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage* mutable_input_method_usage();   // 0x000000014162FD60
};
}}}}

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_000000014162D720(void*);   // 0x000000014162D720
void sub_0000000143C23590(void*, void*);   // 0x0000000143C23590
void* sub_0000000143E35E80();   // 0x0000000143E35E80
void* sub_0000000143E84690(void*, void*);   // 0x0000000143E84690
void* sub_0000000143E84740(void*, void*);   // 0x0000000143E84740

// 0x0000000143E34FC0
void* sub_0000000143E34FC0(Object_143E34FC0_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    Object_143E34FC0 tLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&tLocal2, sub_00000001404ED0E0(&pLocal3, &pLocal1, &pArg1->p10)));
    pArg1->p10 = pLocal1;
    Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage* pLocal5 = ((Blizzard::Telemetry::Fenway::Client::ChangedInputMethod*)sub_000000014162D720(sub_0000000143E35E80()))->mutable_input_method_usage();
    sub_0000000143C23590(pLocal5, pLocal4);
    if (sub_0000000140336790())
    {
        sub_0000000143E84690(pLocal5, (void*)"Keyboard & Mouse");
        return sub_0000000143E84740(pLocal5, (void*)"Controller");
    }
    sub_0000000143E84690(pLocal5, (void*)"Controller");
    return sub_0000000143E84740(pLocal5, (void*)"Keyboard & Mouse");
}
