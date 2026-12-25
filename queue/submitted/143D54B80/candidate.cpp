// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D54940_1;
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct ChannelDescription; } } } }
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct PublicChannelState; } } } }
struct Object_143D54940_1
{
    int n00;                                // 0x00
};
namespace bgs { namespace protocol { namespace channel { namespace v2 { 
struct ChannelDescription
{
    bool has_public_channel_state() const;   // 0x0000000143D7B320
    const bgs::protocol::channel::v2::PublicChannelState& public_channel_state() const;   // 0x0000000143D7BD10
};
}}}}

extern char g_000000014B79E2D0[];   // 0x000000014B79E2D0
extern char g_000000014B79E2F8[];   // 0x000000014B79E2F8
extern char g_000000014B79E320[];   // 0x000000014B79E320
extern char g_000000014B79E348[];   // 0x000000014B79E348
extern char g_000000014B79E370[];   // 0x000000014B79E370
extern char g_000000014B79E398[];   // 0x000000014B79E398
extern char g_000000014B79E3C8[];   // 0x000000014B79E3C8
extern char g_000000014B79E478[];   // 0x000000014B79E478
extern char g_000000014B79E4D0[];   // 0x000000014B79E4D0
extern char g_000000014B79E520[];   // 0x000000014B79E520
extern char g_000000014B79E578[];   // 0x000000014B79E578
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_0000000143D54940(void*, void*, Object_143D54940_1*);   // 0x0000000143D54940
void* sub_0000000143D78310(void*);   // 0x0000000143D78310
void* sub_0000000143D786F0(void*);   // 0x0000000143D786F0
bool sub_0000000143D7B280(void*);   // 0x0000000143D7B280
void* sub_0000000143D7B5D0(void*);   // 0x0000000143D7B5D0
void* sub_0000000143D7BFF0(void*);   // 0x0000000143D7BFF0
void* sub_0000000143D7CA00(void*);   // 0x0000000143D7CA00

// 0x0000000143D54B80
bool sub_0000000143D54B80(bgs::protocol::channel::v2::ChannelDescription* pArg1, Object_143D54940_1* pArg2)
{
    bool bLocal1 = false;
    if (sub_000000014034CF20(sub_0000000143D786F0(sub_0000000143D7CA00(pArg1)), g_000000014B79E370))
    {
        pArg2->n00 = 1;
        bLocal1 = sub_0000000143D54940(sub_0000000143D7BFF0((void*)(&pArg1->public_channel_state())), g_000000014B79E4D0, pArg2);
    }
    else if (sub_000000014034CF20(sub_0000000143D786F0(sub_0000000143D7CA00(pArg1)), g_000000014B79E348))
    {
        pArg2->n00 = 2;
        bLocal1 = sub_0000000143D54940(sub_0000000143D78310(pArg1), g_000000014B79E4D0, pArg2);
    }
    else if (sub_000000014034CF20(sub_0000000143D786F0(sub_0000000143D7CA00(pArg1)), g_000000014B79E2D0))
    {
        sub_00000001415C2CC0(pArg2, g_000000014B79E398);
        bLocal1 = true;
    }
    else if (sub_000000014034CF20(sub_0000000143D786F0(sub_0000000143D7CA00(pArg1)), g_000000014B79E320))
    {
        pArg2->n00 = 7;
        bLocal1 = true;
    }
    else if (sub_000000014034CF20(sub_0000000143D786F0(sub_0000000143D7CA00(pArg1)), g_000000014B79E3C8) && pArg1->has_public_channel_state() && sub_0000000143D7B280((void*)(&pArg1->public_channel_state())))
    {
        if (sub_000000014034CF20(sub_0000000143D7B5D0((void*)(&pArg1->public_channel_state())), g_000000014B79E520))
        {
            sub_00000001415C2CC0(pArg2, g_000000014B79E578);
            bLocal1 = true;
        }
        else if (sub_000000014034CF20(sub_0000000143D7B5D0((void*)(&pArg1->public_channel_state())), g_000000014B79E2F8))
        {
            sub_00000001415C2CC0(pArg2, g_000000014B79E478);
            bLocal1 = true;
        }
    }
    return bLocal1;
}
