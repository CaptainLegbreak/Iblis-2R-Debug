// The code of 0x0000000143E5C680 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, report, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT_ARGS(expr, text, report, message, ...) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
// iblis: differs the event's number is a size here
bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0

struct Allocator_143E5CBB0
{
    Allocator_143E5CBB0();                  // 0x0000000140335370
};
struct String_143E5CBB0
{
    String_143E5CBB0(const char* szText, const Allocator_143E5CBB0& tAllocator = Allocator_143E5CBB0());   // 0x00000001403353E0
    String_143E5CBB0(String_143E5CBB0&& tOther);   // 0x0000000140339790
    String_143E5CBB0(const String_143E5CBB0& tOther);
    ~String_143E5CBB0();                    // 0x0000000140335510
    const char* c_str() const;              // 0x000000014033DC20
    unsigned long long rfind(char ch, unsigned long long nFrom = -1) const;   // 0x0000000142FE5710
    String_143E5CBB0 substr(unsigned long long nFrom, unsigned long long nCount = -1) const;   // 0x000000014039A230
    void* pText;
    unsigned long long nLength;
    unsigned long long nCapacity;
    char aRoom[0x10];
};
struct Lock_143E5CBB0
{
    Lock_143E5CBB0(void* pMutex);           // 0x0000000140339D20
    ~Lock_143E5CBB0();                      // 0x000000014033A950
    void* _unk0x00[1];
};
struct Message_143E5CBB0
{
    virtual void v0();
    virtual String_143E5CBB0 GetTypeName();
    String_143E5CBB0 ShortDebugString();    // 0x00000001456FFE20
};
enum class MessageStatus_143E5CBB0
{
    Scheduled = 2
};
struct Wrapper_143E5CBB0
{
    MessageStatus_143E5CBB0 GetStatus();    // 0x000000014035E0B0
    Message_143E5CBB0* GetMessage();        // 0x0000000143E6EC20
    void Finish();                          // 0x0000000143E73710
};
struct Queue_143E5CBB0
{
    bool empty();                           // 0x00000001403629B0
    Wrapper_143E5CBB0& operator[](unsigned long long n);   // 0x0000000140357110
    char aData[0x80];
};
struct Manager_143E5CBB0
{
    char _unk0x00[0x8];
    Queue_143E5CBB0 m_messageQueue;         // 0x08
    char _unk0x88[0x1C8];
    unsigned long long n250;                 // 0x250
    char _unk0x258[0x8];
    char aMutex[0x50];                      // 0x260

    void AddMessage();                      // 0x000000014035CC50
    void Next();                            // 0x0000000143E524B0
    void sub_0000000143E5CBB0();
};
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C62F80(void*);   // 0x0000000143C62F80

// 0x0000000143E5CBB0
void Manager_143E5CBB0::sub_0000000143E5CBB0()
{
    Lock_143E5CBB0 tLock(aMutex);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_ARGS(!m_messageQueue.empty(), "!m_messageQueue.empty()", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 0x25);
    if (m_messageQueue.empty())
        AddMessage();
    Queue_143E5CBB0& tQueue = m_messageQueue;
    Wrapper_143E5CBB0& messageWrapper = tQueue[n250];
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(messageWrapper.GetStatus() == MessageStatus_143E5CBB0::Scheduled, "messageWrapper.GetStatus() == MessageStatus::Scheduled", sub_00000001409395B0, "Trying to broadcast a message that is not scheduled");
    Message_143E5CBB0* pMessage = messageWrapper.GetMessage();
    String_143E5CBB0 tText = pMessage->ShortDebugString();
    const String_143E5CBB0& tName = pMessage->GetTypeName();
    unsigned long long nDot = tName.rfind('.');
    const String_143E5CBB0& tPackage = nDot == (unsigned long long)-1 ? String_143E5CBB0("Unknown") : tName.substr(0, nDot);
    const String_143E5CBB0& tType = nDot == (unsigned long long)-1 ? String_143E5CBB0("Unknown") : tName.substr(nDot + 1);
    LogWrite("TelemetryDispatch", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h", 139, "[Package: %s | Message: %s]\nContent:\n%s\n", tPackage.c_str(), tType.c_str(), tText.c_str());
    sub_0000000143C62F80(messageWrapper.GetMessage());
    messageWrapper.Finish();
    Next();
}
