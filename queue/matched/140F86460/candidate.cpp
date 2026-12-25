// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140F86460;
struct Object_140F86460
{
    void* sub_0000000140F86460();
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char isPayloadString;          // 0x118
};

void* sub_0000000140410B20(void*);   // 0x0000000140410B20
bool sub_00000001406A37C0(void*);   // 0x00000001406A37C0

// 0x0000000140F86460
void* Object_140F86460::sub_0000000140F86460()
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\Message.h"
    D2_ASSERT(isPayloadString);
    return sub_00000001406A37C0(&this->n110) && this->isPayloadString ? sub_0000000140410B20(&this->n110) : nullptr;
}
