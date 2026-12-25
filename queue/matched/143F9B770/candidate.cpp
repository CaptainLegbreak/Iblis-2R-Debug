// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_143F9B770;
struct Object_143F9B770
{
    void sub_0000000143F9B770();
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* m_chronData;                      // 0x90
};

void sub_0000000143F9BBF0(void*);   // 0x0000000143F9BBF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F9BFC0(void*);   // 0x0000000143F9BFC0
void sub_0000000143F9C3F0(void*);   // 0x0000000143F9C3F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F9B770
void Object_143F9B770::sub_0000000143F9B770()
{
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    D2_ASSERT(m_chronData);
    if (!this->m_chronData)
        return;
    switch (Byte(this->n8A))
    {
    case Byte(1):
        sub_0000000143F9BBF0(this);
        break;
    case Byte(0):
        sub_0000000143F9C3F0(this);
        break;
    case Byte(2):
        sub_0000000143F9BFC0(this);
    }
}
