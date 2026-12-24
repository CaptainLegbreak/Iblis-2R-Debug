// The out-of-line operator-> of a blz::unique_ptr (mem_unique_ptr.h line 226 asserts the pointer).
#include "D2Assert.h"

struct sub_0000000140388900_Object;

struct sub_0000000140388900_UniquePtr
{
    sub_0000000140388900_Object* m_pointer;                   // +0x00

    sub_0000000140388900_Object* operator->() const;
};

// 0x0000000140388900
sub_0000000140388900_Object* sub_0000000140388900_UniquePtr::operator->() const
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mem_unique_ptr.h"
    D2_ASSERT(m_pointer);
    return m_pointer;
}
