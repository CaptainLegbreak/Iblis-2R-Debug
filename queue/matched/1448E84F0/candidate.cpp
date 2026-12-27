// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_1448E84F0;
struct Object_1448E84F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

namespace google { namespace protobuf { namespace internal { namespace RepeatedPtrFieldBase {
void Reserve(void*, int);   // 0x0000000143BC4AB0
// iblis: differs the types here are placeholders, and the code is the same
} } } }
void* sub_0000000143D17420(void*);   // 0x0000000143D17420
void* sub_00000001448E5250(void*, int);   // 0x00000001448E5250
void sub_0000000144925FE0(void*, void*);   // 0x0000000144925FE0

// 0x00000001448E84F0
void sub_00000001448E84F0(Object_1448E84F0* pArg1, Object_1448E84F0* pArg2)
{
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&other) != (this): ";
    google::protobuf::internal::RepeatedPtrFieldBase::Reserve(pArg1, pArg1->n08 + pArg2->n08);
    for (int nLocal1 = 0; nLocal1 < pArg2->n08; ++nLocal1)
    {
        void* pLocal2 = sub_0000000143D17420(pArg1);
        void* pLocal3 = sub_00000001448E5250(pArg2, nLocal1);
        sub_0000000144925FE0(pLocal3, pLocal2);
    }
}
