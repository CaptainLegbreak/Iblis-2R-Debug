// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct NotificationHandler;
struct Object_144945BC0;
struct Object_144945BC0_1;
struct Object_144945BC0_2;
namespace bgs { namespace protocol { namespace notification { namespace v2 { namespace client { struct SendNotificationOptions; } } } } }
namespace bgs { namespace protocol { namespace notification { namespace v2 { namespace client { struct SendNotificationRequest; } } } } }
struct Object_144945BC0_2
{
    char _unk0x00[0x28];
};
struct Object_144945BC0_1
{
    void* _unk0x00[5];
};
struct Object_144945BC0
{
    char _unk0x00[0x28];
};
namespace bgs { namespace protocol { namespace notification { namespace v2 { namespace client { 
struct SendNotificationRequest
{
    bgs::protocol::notification::v2::client::SendNotificationOptions* mutable_options();   // 0x0000000144953B10
    char _unk0x00[0x20];
};
}}}}}

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void sub_0000000144920AD0(void*, void*);   // 0x0000000144920AD0
void* sub_0000000144947FF0(void*, void*);   // 0x0000000144947FF0
void* sub_000000014494D1B0(void*, void*);   // 0x000000014494D1B0
void* sub_0000000144953940(void*);   // 0x0000000144953940
void sub_00000001449547F0(void*, void*);   // 0x00000001449547F0
void* sub_00000001449548E0(void*, void*);   // 0x00000001449548E0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900
void* sub_0000000144DAF3C0(void*);   // 0x0000000144DAF3C0
void sub_0000000144DAF410(void*);   // 0x0000000144DAF410
void sub_0000000144DB1020(int, void*, void*, void*);   // 0x0000000144DB1020

// 0x0000000144945BC0
void SendNotification(NotificationHandler* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = 1;
    bgs::protocol::notification::v2::client::SendNotificationRequest tLocal2;
    sub_0000000144DAF3C0(&tLocal2);
    bgs::protocol::notification::v2::client::SendNotificationOptions* pLocal3 = (&tLocal2)->mutable_options();
    sub_00000001449548E0(pLocal3, pArg5);
    void* pLocal4 = sub_0000000144953940((&tLocal2)->mutable_options());
    sub_0000000144920AD0(pLocal4, pArg6);
    Object_144945BC0 tLocal5;
    sub_0000000144BFB8B0(&tLocal5);
    nLocal1 = sub_0000000144A271D0(pArg3, &tLocal5);
    bgs::protocol::notification::v2::client::SendNotificationOptions* pLocal6 = (&tLocal2)->mutable_options();
    void* pLocal7 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg3);
    sub_00000001449547F0(pLocal6, pLocal7);
    if (sub_00000001403975D0(pArg5))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\NotificationHandler.cpp", 113, (char const*)"NotificationHandler::SendNotification: Requires a non-empty notification type.");
        nLocal1 = 0;
    }
    if (!nLocal1)
    {
        if (sub_000000014481AE30(pArg7))
            sub_0000000140C8D7C0(pArg7, 7);
        sub_0000000144BFB900(&tLocal5);
        sub_0000000144DAF410(&tLocal2);
        return;
    }
    Object_144945BC0_1 tLocal8;
    Object_144945BC0_1* pLocal9 = &tLocal8;
    Object_144945BC0_2 tLocal10;
    sub_0000000144947FF0(&tLocal10, sub_000000014494D1B0(pLocal9, pArg7));
    sub_0000000144DB1020(sub_0000000144A13080(pArg1), pArg2, &tLocal2, &tLocal10);
    sub_00000001447FF060(&tLocal10);
    sub_0000000144BFB900(&tLocal5);
    sub_0000000144DAF410(&tLocal2);
}
