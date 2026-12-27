// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143533210;
struct Object_143544910;
struct Object_1435472B0;
struct Object_143548980;
struct Object_143542700;
struct Object_143542700_1;
struct Object_143542700_2;
struct Object_143542700
{
    void* p00;                              // 0x00
};
struct Object_143542700_1
{
    void* m_allocAndEmbedded;               // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143542700_2
{
    void* m_allocAndEmbedded;               // 0x00
    unsigned char n08;                      // 0x08
};
struct Interface_143542700
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace bcString {
void* Allocator(long long*);   // 0x0000000143532A80
}
namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
namespace bcString {
int Size(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
}
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
namespace bcString {
void Assign(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143542700
void* sub_0000000143542700(Object_143542700_1* pArg1, Object_143542700_2* other)
{
    if ((void*)other == pArg1)
    {
        return pArg1;
    }
    if (bcString::Allocator((long long*)pArg1) != bcString::Allocator((long long*)other))
    {
        bcString::Assign((Object_1435472B0*)pArg1, bcString::Data((Object_143544910*)other), bcString::Size(other));
    }
    else
    {
        if (!bcString::_IsEmbedded((long long*)pArg1))
        {
            void* pLocal1 = bcString::Allocator((long long*)pArg1);
            ((Interface_143542700*)pLocal1)->vf4(((Object_143542700*)bcString::_AsDynamic((Object_143533210*)pArg1))->p00);
        }
        pArg1->m_allocAndEmbedded = other->m_allocAndEmbedded;
        memcpy(&pArg1->n08, &other->n08, 24);
        sub_0000000143548980((Object_143548980*)other, 0);
    }
    return pArg1;
}
