// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143E6EE70;
struct Object_143E6EE70_1;
struct Object_143E6EE70_2;
struct Object_143E6EE70_2
{
    void* _unk0x00[4];
};
struct Object_143E6EE70_1
{
    virtual void Slot0();
};
struct Object_143E6EE70
{
    char _unk0x00[0x3CF0];
    unsigned char n3CF0;                    // 0x3CF0
    char _unk0x3CF1[0x1F];
    unsigned char n3D10;                    // 0x3D10
};

void* sub_00000001434D82C0(void*, void*, void*);   // 0x00000001434D82C0
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143E4BE80(void*, void*);   // 0x0000000143E4BE80
unsigned long long sub_0000000143E84A70(void*);   // 0x0000000143E84A70
// iblis: differs eight bytes of the result are used here

// 0x0000000143E6EE70
void sub_0000000143E6EE70(Object_143E6EE70* pArg1, void* pArg2)
{
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE((unsigned long long)pArg2 < sub_0000000143E84A70(&pArg1->n3D10), "queueIndex < m_messageQueue.size()", "Invalid queue index requested");
    if ((unsigned long long)pArg2 < sub_0000000143E84A70(&pArg1->n3D10))
    {
        void* pLocal1 = &pArg1->n3D10;
        Object_143E6EE70_1* pLocal2 = *(Object_143E6EE70_1**)sub_0000000143E4BE80(pLocal1, pArg2);
        pLocal2->Slot0();
        void* pLocal3 = &pArg1->n3CF0;
        Object_143E6EE70_2 tLocal4;
        sub_00000001434D82C0(pLocal3, &tLocal4, &pArg2);
        return;
    }
    LogWrite((char const*)"TelemetryQueueManager", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h", 280, (char const*)"Invalid queue index requested: %d", pArg2);
}
