// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { struct ProcessId; } }
namespace bgs { namespace protocol { namespace channel { namespace v1 { struct ChannelId; } } } }
namespace bgs { namespace protocol { namespace channel { namespace v1 { 
struct ChannelId
{
    bgs::protocol::ProcessId* mutable_host();   // 0x0000000144A27D20
};
}}}}

void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
bool sub_0000000144A270F0(void*);   // 0x0000000144A270F0
bool sub_0000000144A27130(void*);   // 0x0000000144A27130
void* sub_0000000144A27710(void*);   // 0x0000000144A27710
void sub_0000000144A27DD0(void*, int);   // 0x0000000144A27DD0
void sub_0000000144A280D0(void*, int);   // 0x0000000144A280D0
void sub_0000000144A28150(void*, int);   // 0x0000000144A28150
void sub_0000000144A28250(void*, int);   // 0x0000000144A28250

// 0x0000000144A27610
bool sub_0000000144A27610(void* pArg1, bgs::protocol::channel::v1::ChannelId* pArg2)
{
    if (sub_0000000144A270F0(pArg1))
        return false;
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143D19400(pArg1);
    unsigned long long nLocal2 = (unsigned long long)sub_0000000143D19420(pArg1);
    sub_0000000144A28250(pArg2, (int)(nLocal1 >> 32 & 0xFFFFFF));
    bgs::protocol::ProcessId* pLocal3 = pArg2->mutable_host();
    sub_0000000144A27DD0(pLocal3, (int)(nLocal1 & 0xFFFFFFFF));
    bgs::protocol::ProcessId* pLocal4 = pArg2->mutable_host();
    sub_0000000144A28150(pLocal4, (int)(nLocal2 >> 32));
    sub_0000000144A280D0(pArg2, (int)nLocal2);
    return sub_0000000144A27130(pArg2) && (int)(long long)sub_0000000144A27710((void*)nLocal1) == 6;
}
