// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    kCapacity = 416,
};
struct Object_1403DE990;
struct Object_1403DE990
{
    void sub_00000001403DE990(void* pArg2);
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long count_;              // 0xD00
};

// 0x00000001403DE990
void Object_1403DE990::sub_00000001403DE990(void* pArg2)
{
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    D2_ASSERT(count_ < kCapacity);
    this->ap00[this->count_] = pArg2;
    ++this->count_;
}
