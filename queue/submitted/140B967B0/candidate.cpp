// Handles every message that waits: the system's and the clients' from the server's own queue, then those of the local connection.
#include <cstring>

// iblis: std:c++17
#include <string.h>
struct D2QueuedMsgBuffer
{
    void* p00;                              // 0x00

    unsigned long long size();   // 0x000000014050A800
    unsigned char* data();   // 0x0000000140509060
};
struct D2QueuedMsg
{
    int an00[6];                            // 0x00

    D2QueuedMsg(D2QueuedMsg&& tOther);   // 0x0000000140385260
    ~D2QueuedMsg();   // 0x0000000140386ED0
    explicit operator bool() const;   // 0x0000000140388840
    D2QueuedMsgBuffer* operator->();   // 0x0000000140BA3E10
};
struct D2LocalMsgBuffer
{
    void* p00;                              // 0x00

    unsigned long long size();   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2LocalMsg
{
    int an00[8];                            // 0x00

    ~D2LocalMsg();   // 0x0000000140386EF0
    explicit operator bool() const;   // 0x0000000140388860
    D2LocalMsgBuffer* operator->();   // 0x0000000140BA3E80
};
struct D2MsgServerStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual D2QueuedMsg GetSystemMessage(unsigned long long& nPosition);
    virtual D2QueuedMsg GetClientMessage(unsigned long long& nPosition);
};
D2MsgServerStrc* sub_0000000140FC3E80();   // 0x0000000140FC3E80
// iblis: differs the server object whose virtual functions are called here
bool sub_0000000143C64FF0();   // 0x0000000143C64FF0
void sub_0000000143C65090(D2QueuedMsg tMessage);   // 0x0000000143C65090
void sub_0000000143C65030(D2QueuedMsg tMessage);   // 0x0000000143C65030
// iblis: differs the message is handed over by value: its move constructor and destructor run here
D2LocalMsg sub_0000000143C65190();   // 0x0000000143C65190
D2LocalMsg sub_0000000143C65150();   // 0x0000000143C65150
// iblis: differs the message it returns has the operators and the destructor called here
void sub_0000000140DA6B90();   // 0x0000000140DA6B90
struct D2MessageCallback
{
    int an00[10];                           // 0x00

    D2MessageCallback(decltype(nullptr));   // 0x0000000140BA2040
    ~D2MessageCallback();   // 0x0000000140BA3010
};
void ProcessClientMessage(unsigned char* pData, int nSize, bool bKeepTime, const D2MessageCallback& pfnRetry);   // 0x0000000140DA6910
void ProcessSystemMessage(unsigned char* pData, int nSize);   // 0x0000000140DA5BB0
namespace tracy {
struct SourceLocationData;
struct ScopedZone
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08

    ScopedZone(const SourceLocationData* ptLocation, bool bActive);   // 0x000000014033A3B0
    ~ScopedZone();   // 0x000000014033AAB0
};
}
extern const tracy::SourceLocationData g_0000000145D04CA0;   // 0x0000000145D04CA0



// 0x0000000140B967B0
void SrvProcessMsgs()
{
    tracy::ScopedZone tZone(&g_0000000145D04CA0, true);
    unsigned char abBuffer[528];
    for (unsigned long long nPosition = 0; D2QueuedMsg tMessage = sub_0000000140FC3E80()->GetSystemMessage(nPosition);)
    {
        if (sub_0000000143C64FF0())
            sub_0000000143C65090(static_cast<D2QueuedMsg&&>(tMessage));
        else
        {
            memcpy(abBuffer, tMessage->data(), tMessage->size());
            ProcessSystemMessage(abBuffer, (int)(tMessage->size() - sizeof(int)));
        }
    }
    for (unsigned long long nPosition = 0; D2QueuedMsg tMessage = sub_0000000140FC3E80()->GetClientMessage(nPosition);)
    {
        if (sub_0000000143C64FF0())
            sub_0000000143C65030(static_cast<D2QueuedMsg&&>(tMessage));
        else
        {
            unsigned long long nSize = tMessage->size();
            memcpy(abBuffer, tMessage->data(), nSize);
            ProcessClientMessage(abBuffer, (int)(nSize - sizeof(int)), false, nullptr);
        }
    }
    while (D2LocalMsg tMessage = sub_0000000143C65190())
    {
        memcpy(abBuffer, tMessage->data(), tMessage->size());
        ProcessSystemMessage(abBuffer, (int)(tMessage->size() - sizeof(int)));
    }
    while (D2LocalMsg tMessage = sub_0000000143C65150())
    {
        unsigned long long nSize = tMessage->size();
        memcpy(abBuffer, tMessage->data(), nSize);
        ProcessClientMessage(abBuffer, (int)(nSize - sizeof(int)), false, nullptr);
    }
    sub_0000000140DA6B90();
}
